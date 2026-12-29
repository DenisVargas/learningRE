# 2026-12-29 · Pointers, and bits again

Lesson: [03 · Pointers](../../lessons/03-pointers.md). Previous day: [2026-12-28](../2026-12-28/README.md).

## Practice 1: `*p++`

Program: [ages.c](code/ages.c). I predicted `15 7 14` and got `7 14 21`. I thought `++` added 1 to the value, but it moves the pointer.

The two addresses it prints are 4 bytes apart, even though the code only adds 1: `p + 1` moves one whole `int`.

## Practice 2: gdb

Program: [pointers.c](code/pointers.c), with `a = {7, 20, 35, 50}` and `p = &a[1]`. Inside `code/`:

```
make
gdb ./build/pointers
(gdb) break 8
(gdb) run
```

| Expression | My prediction | gdb |
|---|---|---|
| `*p` | 7 | 20 |
| `p + 1` | address of the 20 | address of the 35 |
| `*(p + 1)` | 20 | 35 |
| `*p + 1` | 21 | 21 |
| `p[2]` | address of the 35 | 50 |
| `&a[3]` | address of the 50 | address of the 50 |

The first three are a single mistake: I started counting from the beginning of the array, but `p` starts at the second element. And `p[2]` is a value, not an address: `[ ]` already reads.

**Extracting the green byte of `0xFF8040`:**

| Attempt | Result | Why |
|---|---|---|
| `color & 0x1100` | 0 | `0x11` and `0x80` share no bits. The mask for a whole byte is `FF` |
| `color & 0x00FF00` | 0x8000 | Right byte, wrong place: it still has to be shifted |
| `color >> 8 & 0xFF` | 0x80 | Drop the blue, then cover the red |

## Practice 3: two functions

In [functions.c](code/functions.c). Test them with `make test`.

- **`green`:** the same two steps I found in gdb.
- **`ends`:** first plus last, without `[ ]`. Reading `*(p + n)` goes one past the end, and AddressSanitizer reports a stack-buffer-overflow. The last one is `*(p + n - 1)`.

## Takeaways

1. Before predicting anything, look at where the pointer starts.
2. `*(p + 1)` moves and then reads; `*p + 1` reads and then adds.
3. In gdb, `p/x`, `p/t` and `p/u` show the same value in hex, binary and decimal, and `$` is the last result.
