/*
 * Day 5 · writing code. Complete the functions without changing the signatures.
 * Test with:   make test
 */
#include <stdio.h>
#include "functions.h"

/*
 * F1. The address of the first character c inside s, or NULL if it is not there.
 * find_char("banana", 'n') points at the first n: read from there, it is "nana".
 * c is never '\0'. With the empty string, "", it returns NULL.
 */
const char *find_char(const char *s, char c) {
	if(sizeof *s == 0) return NULL;
	if(s[0] == '\0') return NULL;

	//Careful: this can read past the end if we don't know where to stop.
	while(s[0] != c && s[0] != '\0'){
		s++;
	}

	if(s[0] == c) return &s[0];

	return NULL;
}

/*
 * F2. Changes every old character in s to new, and returns how many it changed.
 * If s is "banana", replace_char(s, 'a', 'o') returns 3 and s becomes "bonono".
 * Neither old nor new is '\0'. With the empty string, "", it returns 0.
 */
size_t replace_char(char *s, char old, char new) {
	if(sizeof s == 0) return 0;
	if(old == '\0' || new == '\0') return 0;

	int count = 0;
	while(s[0] != '\0'){
		if(s[0] == old){
			s[0] = new;
			count++;
		}
		s++;
	}

	return count;
}
