# Reverse engineering lab: C and x86-64 assembly

My practice for learning reverse engineering from the ground up: first C and memory, then assembly. Each day has one idea, the practice, and what I took away from it, including what I got wrong at first. I started this lab after taking an exam blind.

This repo will be updated as I add new lessons and exercises.

## How I work

I prepare the lessons, exercises and corrections with help from an AI (Claude). The answers and solutions are mine. The binaries I analyze are either compiled by me or freely distributed crackmes.

## Running the code

You need Linux x86-64, `gcc`, `make` and `gdb`. In each day's code folder:

```sh
make test
```

The tests run with AddressSanitizer and UBSan: reading outside an array or overflowing a signed integer counts as a failure.

## Days

| Day | Topic | Practice |
|---|---|---|
| [2026-12-23](days/2026-12-23/README.md) | Starting point | `my_strlen` |
| [2026-12-27](days/2026-12-27/README.md) | How much space everything takes | Inspecting memory with gdb, `count_char` and `sum_array` |
| [2026-12-28](days/2026-12-28/README.md) | Hexadecimal and bits | gdb as a calculator, `high_digit`, `low_digit` and `count_bits` |
| [2026-12-29](days/2026-12-29/README.md) | Pointers, and bits again | Pointers in gdb, `green` and `ends` |
| [2026-12-30](days/2026-12-30/README.md) | Strings | Changing memory from gdb, `my_strlen`, `find_char` and `replace_char` |

## Lessons

1. [Sizes](lessons/01-sizes.md)
2. [Hexadecimal and bits](lessons/02-hex-and-bits.md)
3. [Pointers](lessons/03-pointers.md)
4. [Arrays and strings](lessons/04-arrays-and-strings.md)

## License

[MIT](LICENSE).
