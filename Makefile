CC      := gcc
CFLAGS  := -std=c11 -O2 -Wall -Wextra -Iinclude
SRCS    := src/main.c src/command.c src/registry.c src/store.c src/util.c
OBJS    := $(SRCS:.c=.o)
TARGET  := mini_redis

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

.PHONY: all clean