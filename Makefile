CC = gcc
CFLAGS = -Wall -Iinclude

all: demo test

demo: src/bit_utils.c examples/demo.c
	$(CC) $(CFLAGS) $^ -o $@

test: src/bit_utils.c tests/test.c
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -f demo test
