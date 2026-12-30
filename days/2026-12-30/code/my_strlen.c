/*
 * my_strlen: my own version of strlen.
 *
 *   gcc -g -Wall my_strlen.c -o build/my_strlen
 *   ./build/my_strlen
 */
#include <stdio.h>

size_t my_strlen(const char *s) {
	if(sizeof s == 0) return 0;
	int count = 0;
	while(s[0] != '\0'){
		++count;
		*s++;
	}

	return count;
}

int main(void) {
	printf("%zu  (must be 4)\n", my_strlen("hola"));
	printf("%zu  (must be 0)\n", my_strlen(""));
	printf("%zu  (must be 3)\n", my_strlen("a b"));
	return 0;
}
