/*
 * Day 2 · writing code. Complete the functions without changing the signatures.
 * Test with:   make test
 */
#include "functions.h"

/*
 * F1. How many times the character c appears in the string s.
 *     count_char("banana", 'a') is 3. c is never '\0'.
 */
size_t count_char(const char *s, char c) {
	int apparitions = 0;

	// We don't know the length of the array
	// for(int i=0; i < (int)sizeof s; i++){
	// 	char current = s[i];
	// 	if(current == c){
	// 		apparitions++;
	// 	}
	// }

	int endOfString = 0;
	int current = 0;
	while(endOfString != 1){
		char currentChar = s[current];

		if(currentChar == '\0'){
			endOfString = 1;
		}

		if(currentChar == c){
			apparitions++;
		}

		current++;
	}

	return apparitions;
}

/*
 * F2. Adds up the n elements of a. With n == 0, returns 0.
 */
long sum_array(const int *a, size_t n) {
	// (void) a;
	// (void) n;
	
	//double sum = 0; This is converted automatically, but it loses precision.
	long sum = 0;

	if(n == 0) return sum;

	for(int i=0; i < (int)n; i++){
		sum += a[i];
	}

	return sum;
}
