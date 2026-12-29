/* Day 3 · meant to be inspected with gdb. */
#include <stdio.h>

int main(void) {
	unsigned char a = 0x3C;
	unsigned char b = 0xB7;
	unsigned char c = 0x90;
	unsigned int color = 0xFF8040;
	puts("stop");
	printf("%x %x %x %x\n", a, b, c, color);
	return 0;
}
