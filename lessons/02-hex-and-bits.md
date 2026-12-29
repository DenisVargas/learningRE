# 02 · Hexadecimal and bits

A hexadecimal digit goes from 0 to F and is worth **exactly 4 bits**. That's why two digits make a byte, and why everything in reverse engineering is written in hex.

Each bit of a digit has a value: 8, 4, 2 and 1. Add up the ones that are on:

```
8 4 2 1
1 0 1 0     8 + 2 = 10, which is a
```

## `>>` pushes bits to the right

The ones that fall off are lost, and zeros come in from the left (for unsigned numbers). Shifting by 4 drops the last hex digit:

```
x        1101 0010   0xd2
x >> 1   0110 1001   0x69
x >> 4   0000 1101   0x0d
```

`x >> 1` only computes a new value. To change `x`, store it: `x = x >> 1`.

## `&` covers bits with a mask

Where the mask has a 1, the bit goes through. Where it has a 0, the result is 0:

```
x        1101 0010   0xd2
mask     0000 1111   0x0f
x & m    0000 0010   0x02
```

It is not the `&` that gives an address: that one goes in front of a single thing (`&x`), this one goes between two (`x & y`).

> `>>` takes **how many places** to move. `&` takes **which bits** to keep.

## Is it worth it?

To convert numbers, a calculator is fine. What matters is recognizing the move when a program does it: permissions (`chmod 755`), colors (`#ff8040`), flags packed in a single number, file formats and ciphers.

Practice: [2026-12-28](../days/2026-12-28/README.md).
