/* Day 5 · to inspect with gdb. */
#include <stdio.h>

int main(void) {
	int a[] = {3, 6, 9, 12, 15};
	int *p = &a[2];
	unsigned char n = 0xAC;
	char word[8] = "gato"; /* "cat" in Spanish */
	puts("stopped");
	printf("%d %u %s\n", *p, n, word);
	return 0;
}
