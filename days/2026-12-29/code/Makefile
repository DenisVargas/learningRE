# make: builds pointers (for gdb) · make test: tests the functions
CFLAGS = -std=c17 -Wall -Wextra -g -O0
SAN = -fsanitize=address,undefined

build/pointers: pointers.c
	@mkdir -p build
	$(CC) $(CFLAGS) -o $@ $<

build/tests: functions.c tests.c functions.h
	@mkdir -p build
	$(CC) $(CFLAGS) $(SAN) -o $@ functions.c tests.c

test: build/tests
	./build/tests

clean:
	rm -rf build

.PHONY: test clean
