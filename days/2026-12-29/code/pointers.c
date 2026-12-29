/* Day 4 · to inspect with gdb. */
#include <stdio.h>

int main(void) {
	int a[] = {7, 20, 35, 50};
	int *p = &a[1];
	unsigned int color = 0xFF8040;
	puts("stop");
	printf("%d %d %x\n", a[0], *p, color);
	return 0;
}
