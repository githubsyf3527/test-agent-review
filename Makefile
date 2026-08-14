CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2

TARGET := primes

.PHONY: all clean run

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) -o $@ $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
