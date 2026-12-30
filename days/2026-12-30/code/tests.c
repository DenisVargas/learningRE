#include "functions.h"

#include <stdio.h>
#include <string.h>

static int failures;

static void check(const char *what, int pass) {
	printf("%s  %s\n", pass ? "ok  " : "FAIL", what);
	if (!pass) failures++;
}

/* Shows where the address landed, counting from the start of s. */
static void check_find(const char *s, char c, long expected) {
	const char *r = find_char(s, c);
	long got = -1;
	if (r != NULL) {
		got = -2;
		for (size_t i = 0; i <= strlen(s); i++)
			if (r == s + i) got = (long)i;
	}
	int pass = got == expected;
	printf("%s  find_char(\"%s\", '%c')", pass ? "ok  " : "FAIL", s, c);
	if (!pass) {
		if (got == -1) printf(": got NULL");
		else if (got == -2) printf(": got an address outside s");
		else printf(": got the address of s[%ld]", got);
		if (expected == -1) printf(", expected NULL");
		else printf(", expected s[%ld]", expected);
		failures++;
	}
	printf("\n");
}

static void check_replace(char *s, char old, char new, size_t count, const char *left) {
	char before[32];
	strcpy(before, s);
	size_t got = replace_char(s, old, new);
	int pass = got == count && strcmp(s, left) == 0;
	printf("%s  replace_char(\"%s\", '%c', '%c')", pass ? "ok  " : "FAIL", before, old, new);
	if (!pass) {
		printf(": got %zu and left \"%s\", expected %zu and \"%s\"", got, s, count, left);
		failures++;
	}
	printf("\n");
}

int main(void) {
	const char banana[] = "banana", empty[] = "";
	check_find(banana, 'b', 0);
	check_find(banana, 'n', 2);
	check_find(banana, 'z', -1);
	check_find(empty, 'a', -1);
	check_find("hola", 'a', 3);

	char s1[] = "banana", s2[] = "banana", s3[] = "", s4[] = "aaa", s5[] = "a-b-c";
	check_replace(s1, 'a', 'o', 3, "bonono");
	check_replace(s2, 'z', 'o', 0, "banana");
	check_replace(s3, 'a', 'o', 0, "");
	check_replace(s4, 'a', 'a', 3, "aaa");
	check_replace(s5, '-', '_', 2, "a_b_c");

	/* What comes after the '\0' is not part of the string: leave it alone. */
	char split[] = {'a', 'x', '\0', 'a', '\0'};
	size_t n = replace_char(split, 'a', 'o');
	check("replace_char stops at the '\\0'", n == 1 && split[0] == 'o' && split[3] == 'a');

	printf("%s\n", failures ? "Not yet." : "All good.");
	return failures != 0;
}
