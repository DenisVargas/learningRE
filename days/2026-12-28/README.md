# 2026-12-28 · Hexadecimal and bits

Lesson: [02 · Hexadecimal and bits](../../lessons/02-hex-and-bits.md). Previous day: [2026-12-27](../2026-12-27/README.md).

Halfway through the day my notes said "I don't know how to work with bits, and I doubt it even matters". By the end, all three functions worked.

## Practice 1: gdb as a calculator

Program: [bits.c](code/bits.c). Inside `code/`:

```
make
gdb ./build/bits
(gdb) break 9
(gdb) run
```

`p` takes a format: `p/x` hexadecimal, `p/t` binary, `p/d` signed decimal and `p/u` unsigned decimal.

| Command | Result |
|---|---|
| `p/t a` | 111100 (gdb hides the zeros on the left) |
| `p/x a >> 4` | 0x3 |
| `p/x b & 0x0F` | 0x7 |
| `p/d b` | -73 |
| `p/u b` | 183 |

The last two are the same byte, `0xb7`: the format decides whether it is read as signed.

## Practice 2: three functions

In [functions.c](code/functions.c). Test them with `make test`.

- **`high_digit`:** I first tried `b >> 0x0F`, which moves 15 places and drops everything. A hex digit is 4 bits, so it is `b >> 4`.
- **`low_digit`:** I first used the mask `0xF0`, which keeps the other digit. The right one is `0x0F`.
- **`count_bits`:** look at the last bit with `x & 0x1`, then push the next one into its place with `x >> 1`. When `x` reaches 0 there is nothing left to count, so there is no need to know how many bits it has.

## Takeaways

1. One hex digit is 4 bits, and two digits are a byte.
2. C always passes by value: the function gets a copy, so it can change `x` without affecting the caller.
3. Pointers are copied too, but what gets copied is the address. That's why a function can change the data on the other side.
