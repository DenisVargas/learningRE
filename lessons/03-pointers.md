# 03 · Pointers

A variable is a house: it has an **address** and someone **inside**.

- `&x`: the address of `x`.
- `*p`: what lives at the address stored in `p`.
- `p + 1`: the next house. It moves **one element**, not one byte: 4 bytes with an `int *`.
- `p[i]` is the same as `*(p + i)`. That's why `p[-1]` exists: it is the house behind.

> `&` asks "where do you live?". `*` rings the bell and sees who is there.

## The number counts jumps, not positions

```
a:    7    14    21    28
     +0    +1    +2    +3
```

`a + 3` is three jumps from the first one, so it lands on the **fourth** element, `a[3]`.

## Parentheses change everything

With `p` pointing at the 14:

| Expression | Order | Result |
|---|---|---|
| `*(p + 1)` | move, then read | 21 |
| `*p + 1` | read, then add | 15 |
| `p[1]` | same as `*(p + 1)` | 21 |
| `&p[1]` | same as `p + 1` | an address |

## `*p++`

It means `*(p++)`: it gives the value where `p` was, and then `p` moves forward. The value does not change. `*++p` moves first and reads after.

Practice: [2026-12-29](../days/2026-12-29/README.md).
