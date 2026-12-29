#include <stdio.h>

int main(void) {
	int ages[] = {7, 14, 21, 28};
	int *p = ages;
	int x = *p++;
	printf("%d %d %d\n", x, *p, p[1]);
	printf("%p %p\n", (void *)p, (void *)(p + 1));
	return 0;
}

/*
Prediction: 15 7 14
I read it as "dereference first, then add 1 to the value".

Result: 7 14 21
x keeps the value, and what moves forward is p. So p is already at 14, and p[1] is 21.
*/
