# 2026-12-27 · How much space everything takes

Lesson: [01 · Sizes](../../lessons/01-sizes.md). Previous day: [2026-12-23](../2026-12-23/README.md).

## Practice 1: inspecting memory with gdb

Program: [memory.c](code/memory.c). Inside `code/`:

```
make
gdb ./build/memory
(gdb) break 10
(gdb) run
```

`x/NFT address` shows raw memory: how many, in which format and of what size (`b` 1 byte, `h` 2, `w` 4, `g` 8).

| Command | Result |
|---|---|
| `x/3dh shorts` | 5 6 7 |
| `x/3dw ints` | 100 200 300 |
| `x/2dg longs` | 1000 2000 |
| `x/4xb letters` | 0x52 0x45 0x37 0x00 |
| `x/s letters` | "RE7" |

There are 4 bytes between `&ints[0]` and `&ints[1]`, and 8 between `&longs[0]` and `&longs[1]`.

**What if I ask for the wrong size?** `x/6dh ints` gives `100 0 200 0 300 0`: it reads 2 bytes at a time and splits each `int` in two.

## Practice 2: `count_char` and `sum_array`

In [functions.c](code/functions.c). Test them with `make test`.

- **`count_char`:** my first attempt used `sizeof s` as the length, but that is the size of the pointer. You have to walk until the `\0`.
- **`sum_array`:** with an `int` sum, UBSan reported the overflow. With `double` the tests passed, but it loses precision with very large numbers. The right choice is `long`.

## Practice 3: addresses

In [ex1.c](code/ex1.c), with my notes. `grades + 1` moves one `short`, 2 bytes; `&grades + 1` moves the whole array, 12.

## Takeaways

1. A pointer doesn't know how many elements there are. Strings mark their end with `\0`; for everything else, the length is passed separately.
2. `a[i]` already dereferences: it is `*(a + i)`. That's why `*a[i]` doesn't compile.
3. A character goes in single quotes: `'\0'`. `"\0"` is a string.
4. `long` converts to `double` silently, but `double` only holds every integer exactly up to 2⁵³.
5. Passing tests don't mean the code is right.
