/*
 * Day 3 · writing code. Complete the functions without changing the signatures.
 * Test with:   make test
 */
#include "functions.h"

/*
 * F1. The first hexadecimal digit of a byte. high_digit(0x3C) is 3.
 */
unsigned high_digit(unsigned char b) {
	// (void)b;
	//b >> 0x0F doesn't work for all of them. Trying a right shift by 4 (thinking in bits).
	return b >> 4; //works!
}

/*
 * F2. The second hexadecimal digit of a byte. low_digit(0x3C) is 0xC.
 */
unsigned low_digit(unsigned char b) {
	// (void)b;
	//I figure 0xF0 should do the trick.
	//Attempt 1 was wrong, trying the opposite mask.
	return b & 0x0F; //Works!

	//With what I know, I don't think it can be done by shifting instead.
}

/*
 * F3. How many bits of x are 1. count_bits(0xB) is 3, because 0xB is 1011.
 */
int count_bits(unsigned x) {
	// (void)x;

	//I figure we should loop,
	// Option 1: extract a bit and compare it with 0 or 1. Problem: how do I extract a bit?
	// Option 2: mask and compare. We would need the mask 0001, or 0x1.
	//		If the result equals 0x1 we add 1. Problem: how do I know how many bits x has?
	// 		Maybe using sizeof x

	/*
	unsigned copy = x;
	unsigned int count = 0;

	while(copy != 0x0){
		if((copy & 0x1) == 0x1){
			count++;
		}
		copy = copy >> 1;
	}

	return count;	
	*/
	//This works, but Claude pointed out that "copy" is not needed.

	// x is already a copied value. In fact, everything in C is passed by value, fun fact.
	// Since we don't need the original value here, we can safely overwrite it.
	
	unsigned int count = 0;
	while(x != 0x0){
		if((x & 0x1) == 0x1){
			count++;
		}
		x = x >> 1;
	}

	return count;
}
