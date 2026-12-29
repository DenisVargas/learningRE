/*
 * Day 4 · writing code. Complete the functions without changing the signatures.
 * Test with:   make test
 */
#include "functions.h"

/*
 * F1. The green byte of a 0xRRGGBB color. green(0xFF8040) is 0x80.
 */
unsigned green(unsigned color) {
	// (void)color;
	unsigned dropBlue = color >> 8;
	return (dropBlue & 0xFF);
}

/*
 * F2. The first element plus the last one. p points to the first and there are n (n >= 1).
 * With n == 1, the only element counts twice.
 * ends({7, 20, 35, 50}, 4) is 57. Rule: no [ ].
 */
int ends(const int *p, size_t n) {
	// (void)p;
	// (void)n;
	if(n == 1) return *p + *p;

	int last = n-1;
	int sum = (*p + *(p + last));
	//int sum = (*p + *(p + n)); Buffer-overflow
	return sum;
}
