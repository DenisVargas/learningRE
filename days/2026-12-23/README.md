# 2026-12-23 · Starting point

I started with a C exam to find out where I stand.

## Practice: `my_strlen`

The length of a string without using `strlen`: [my_strlen.c](my_strlen.c). Test it with `make test`.

What I struggled with:

- `while` means "as long as", not "until".
- `s[i]` is the character; `&s[i]` is its address.
- Not counting the `\0` at the end.

## Takeaways

- **Solid:** local `static`, `switch` without `break`, memory leaks, `extern` and the linker.
- **Still missing, in order:** sizes and hexadecimal, pointers and arrays, signed and unsigned, struct padding, memory sections. Assembly comes after that.

Continues in [2026-12-27](../2026-12-27/README.md).
