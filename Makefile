```makefile
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -pedantic
OBJS = src/core.o src/database.o src/safety_engine.o src/ui.o
SRCS = $(shell find src -name '*.c')
TARGET = pediatric-icu-drug-calculator

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)
