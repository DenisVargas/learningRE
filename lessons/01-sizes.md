# 01 · Sizes

Memory is a row of numbered bytes. The type says **how many bytes** a piece of data takes. On Linux x86-64:

| Type | Bytes |
|---|---|
| `char` | 1 |
| `short` | 2 |
| `int` | 4 |
| `long`, `double` | 8 |
| any pointer | 8 |

A pointer holds an address, and addresses are 64 bits: 8 bytes, no matter what they point to.

> **char, short, int, long: 1, 2, 4, 8.** Each one is twice the previous one.

## `sizeof` looks at the type, not the value

```c
short grades[6];
short *p = grades;
printf("%zu %zu %zu\n", sizeof grades, sizeof p, sizeof *p); // 12 8 2
```

| Expression | Its type | Bytes |
|---|---|---|
| `grades` | array of 6 `short` | 6 × 2 = 12 |
| `p` | pointer to `short` | 8 |
| `*p` | a `short` | 2 |

`sizeof` is an operator, not a function, and here the compiler resolves it: it never touches memory.

## An array is not a pointer

When you use it, an array almost always converts to the address of its first element. That's why `short *p = grades;` and `short *p = &grades[0];` do the same thing. `sizeof` is one of the exceptions.

As a function parameter, `short v[8]` is really a pointer: there, `sizeof v` gives 8, not 16. That's why the length is passed separately.

Practice: [2026-12-27](../days/2026-12-27/README.md).
