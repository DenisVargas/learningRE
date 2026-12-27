#include <stdbool.h>
#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s) {
	bool finish = false;
	int elementCounter = 0;
	while(!finish){
		char current = s[elementCounter];
		// printf("%d: '%c' %d 0x%02x\n", elementCounter, current, current, current);
		finish = (current == '\0');
		if(!finish) elementCounter++;
	}
	return (size_t)elementCounter;
}

int main(void) {
	const char *cases[] = {"", "a", "hello", "with spaces"};
	int failures = 0;
	for (size_t i = 0; i < sizeof cases / sizeof cases[0]; i++) {
		bool ok = my_strlen(cases[i]) == strlen(cases[i]);
		printf("%s \"%s\"\n", ok ? "ok    " : "FAIL  ", cases[i]);
		if (!ok) failures++;
	}
	return failures != 0;
}
