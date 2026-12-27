CFLAGS = -std=c17 -Wall -Wextra -g -fsanitize=address,undefined

test: build/my_strlen
	./build/my_strlen

build/my_strlen: my_strlen.c
	@mkdir -p build
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -rf build

.PHONY: test clean
