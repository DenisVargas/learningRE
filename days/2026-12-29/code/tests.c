#include "functions.h"

#include <stdio.h>

static int failures;

static void check(const char *what, long got, long expected) {
	if (got == expected) {
		printf("ok     %s\n", what);
	} else {
		printf("FAIL   %s: got %ld (0x%lx), expected %ld (0x%lx)\n", what, got, (unsigned long)got, expected, (unsigned long)expected);
		failures++;
	}
}

int main(void) {
	check("green(0xFF8040)", green(0xFF8040), 0x80);
	check("green(0x00FF00)", green(0x00FF00), 0xFF);
	check("green(0xFF00FF)", green(0xFF00FF), 0);
	check("green(0x123456)", green(0x123456), 0x34);

	/* Every possible green, with a different red and blue each time. */
	long wrong = 0;
	for (unsigned v = 0; v < 256; v++) {
		unsigned color = (255 - v) * 65536 + v * 256 + (v * 7) % 256;
		if (green(color) != v) wrong++;
	}
	check("wrong greens, out of 256", wrong, 0);

	int four[] = {7, 20, 35, 50};
	int two[] = {-3, 10};
	int one[] = {5};
	check("ends({7, 20, 35, 50}, 4)", ends(four, 4), 57);
	check("ends({-3, 10}, 2)", ends(two, 2), 7);
	check("ends({5}, 1)", ends(one, 1), 10);

	printf("%s\n", failures ? "Not yet." : "All good.");
	return failures != 0;
}
