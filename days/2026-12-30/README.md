# 2026-12-30 · Strings, and changing memory from gdb

Lesson: [04 · Arrays and strings](../../lessons/04-arrays-and-strings.md). Previous day: [2026-12-29](../2026-12-29/README.md).

## Review: where am I standing?

With `a = {3, 6, 9, 12, 15}` and `p = &a[2]`:

| Expression | My prediction | gdb |
|---|---|---|
| `p[1]` | 12 | 12 |
| `&p[1]` | address of the 12 | address of the 12 |
| `p[-1]` | 9 | 6 |
| `*p - 1` | 8 | 8 |
| `p - 1` | 6 | address of the 6 |

`p[-1]` is the house behind `p`, not `p` itself. And `p - 1` never reads: it is still an address.

## Practice 1: `my_strlen`, again

In [my_strlen.c](code/my_strlen.c). On the first day I counted with an index; today I moved the pointer.

## Practice 2: gdb

Program: [strings.c](code/strings.c). Inside `code/`:

```
make
gdb ./build/strings
(gdb) break 9
(gdb) run
```

**How many bytes of `char word[8] = "gato"` are 0?** I predicted 3 and there are 4: `x/8xb word` shows the `'\0'` and three more. The `'\0'` is a zero too.

**Changing memory while the program is stopped:**

| Command | My prediction | gdb |
|---|---|---|
| `x/s word` | `gato` | `"gato"` |
| `x/s word + 1` | `ato` | `"ato"` |
| `set var word[2] = 0`, then `x/s word` | `ga0o` | `"ga"` |
| `x/s word + 3` | empty | `"o"` |

The number `0` is the `'\0'`, so it cuts the string. The `o` is still in memory after it.

## Practice 3: two functions

In [functions.c](code/functions.c). Test them with `make test`.

- **`find_char`:** move until the character or the end shows up. Without the `'\0'` check it would read past the end.
- **`replace_char`:** C passes a copy of the pointer, but both copies point to the same memory, so the change is visible outside.

What was left over, here and in `my_strlen`: I checked for an empty string with `sizeof s == 0`, and that is never true. `sizeof` looks at the type, not at the text. An empty string is `*s == '\0'`, and the loops already handle it. In `my_strlen`, `*s++;` only needs `s++;`: nobody uses the value it reads, and gcc warns about it.

## Takeaways

1. Draw the boxes to know where the pointer is standing.
2. Moving the pointer and reading the value are different things, even if they look alike.
3. `sizeof` is decided by the type. Only looking at the bytes tells you what is inside.
