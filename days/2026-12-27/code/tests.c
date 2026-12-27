#include "functions.h"

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int failures;

static void check(const char *what, long got, long expected) {
	if (got == expected) {
		printf("ok     %s\n", what);
	} else {
		printf("FAIL   %s: got %ld, expected %ld\n", what, got, expected);
		failures++;
	}
}

int main(void) {
	check("count_char(\"banana\", 'a')", (long)count_char("banana", 'a'), 3);
	check("count_char(\"banana\", 'b')", (long)count_char("banana", 'b'), 1);
	check("count_char(\"banana\", 'z')", (long)count_char("banana", 'z'), 0);
	check("count_char(\"\", 'a')", (long)count_char("", 'a'), 0);
	check("count_char(\"Aa\", 'a')", (long)count_char("Aa", 'a'), 1);

	/* On the heap, so ASan complains if you read past the end. */
	int *a = malloc(3 * sizeof *a);
	if (!a) return 2;
	a[0] = 10; a[1] = -4; a[2] = 7;
	check("sum_array({10, -4, 7}, 3)", sum_array(a, 3), 13);
	check("sum_array({10, -4, 7}, 1)", sum_array(a, 1), 10);
	check("sum_array({10, -4, 7}, 0)", sum_array(a, 0), 0);
	a[0] = INT_MAX; a[1] = INT_MAX;
	check("sum_array({INT_MAX, INT_MAX}, 2)", sum_array(a, 2), 2L * INT_MAX);
	free(a);

	printf("%s\n", failures ? "Not yet." : "All good.");
	return failures != 0;
}
