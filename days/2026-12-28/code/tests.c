#include "functions.h"

#include <stdio.h>

static int failures;

static void check(const char *what, unsigned long got, unsigned long expected) {
	if (got == expected) {
		printf("ok     %s\n", what);
	} else {
		printf("FAIL   %s: got 0x%lx, expected 0x%lx\n", what, got, expected);
		failures++;
	}
}

int main(void) {
	check("high_digit(0x3C)", high_digit(0x3C), 0x3);
	check("high_digit(0xF0)", high_digit(0xF0), 0xF);
	check("high_digit(0x07)", high_digit(0x07), 0x0);
	check("low_digit(0x3C)", low_digit(0x3C), 0xC);
	check("low_digit(0xF0)", low_digit(0xF0), 0x0);
	check("low_digit(0x07)", low_digit(0x07), 0x7);

	/* All 256 bytes: putting both digits together must give back the original. */
	unsigned wrong = 0;
	for (unsigned b = 0; b < 256; b++) {
		unsigned char byte = (unsigned char)b;
		if (high_digit(byte) > 15 || low_digit(byte) > 15 || high_digit(byte) * 16 + low_digit(byte) != b) wrong++;
	}
	check("bytes that do not rebuild, out of 256", wrong, 0);

	check("count_bits(0)", (unsigned long)count_bits(0), 0);
	check("count_bits(1)", (unsigned long)count_bits(1), 1);
	check("count_bits(0xB)", (unsigned long)count_bits(0xB), 3);
	check("count_bits(0x80000000)", (unsigned long)count_bits(0x80000000u), 1);
	check("count_bits(0xFFFFFFFF)", (unsigned long)count_bits(0xFFFFFFFFu), 32);

	printf("%s\n", failures ? "Not yet." : "All good.");
	return failures != 0;
}
