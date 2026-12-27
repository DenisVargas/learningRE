/* Day 2 · meant to be inspected with gdb. It does nothing useful: the interesting part is the memory. */
#include <stdio.h>

int main(void) {
	char letters[4] = "RE7";
	short shorts[3] = {5, 6, 7};
	int ints[3] = {100, 200, 300};
	long longs[2] = {1000, 2000};
	int *p = ints;
	puts("stop");
	printf("%s %d %d %ld %d\n", letters, shorts[0], ints[0], longs[0], *p);
	return 0;
}
