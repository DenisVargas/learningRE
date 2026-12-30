# 04 · Arrays and strings

A string is an array of `char` that ends in a byte 0, the `'\0'`.

- `sizeof s` measures the whole array, including the `'\0'`. `strlen(s)` counts up to the `'\0'`, without it.
- With `char *t = "…"`, `sizeof t` is 8: it measures the pointer, not the text.
- An array of `n` goes from `0` to `n - 1`. Reading `a[n]` is undefined behavior, and C does not warn you.

> `sizeof` weighs the whole box; `strlen` counts what is inside and stops before the zero.

## The slots you didn't fill

Inside a function:

```
char s[6] = "sol";     s  o  l  \0  0  0     some value given: the rest is 0
int  a[4] = {7, 9};    7  9  0  0            same with numbers
char s[6];             ?  ?  ?  ?  ?  ?      no value given: garbage
```

## When is there a `'\0'`?

| Declaration | `'\0'`? |
|---|---|
| `char s[8] = "gato";` | yes |
| `char s[] = "gato";` | yes, C reserves 5 |
| `char s[4] = "gato";` | no, it doesn't fit |
| `char s[] = {'g', 'a', 't', 'o'};` | no, just four letters |

`0` and `'\0'` are the same byte, `0x00`. `'0'` is a different one, `0x30`.

## `s` or `&s`?

| | What it is | Type, with `char s[10]` |
|---|---|---|
| `s` | address of the first `char` | `char *` |
| `&s` | address of the whole array | `char (*)[10]` |

Same address, different type. To point at a string: `char *p = s;`, without `&`.

## Arrays are copied, not assigned

`a = b` does not compile: `assignment to expression with array type`. The bytes are copied with `memcpy`, from `<string.h>`:

```
memcpy( a ,  b ,  sizeof a )
        │    │    └ how many bytes
        │    └ from where
        └ to where
```

## `puts` and `printf`

`puts(s)` prints a string and adds the newline. gcc often turns `printf("hola\n")` into `puts("hola")`, so a `call` to `puts` in a binary may have been a `printf` in the source.

A name ending in `@plt` comes from a library: the call goes through the PLT (*Procedure Linkage Table*), which jumps to the real function.

Practice: [2026-12-30](../days/2026-12-30/README.md).
