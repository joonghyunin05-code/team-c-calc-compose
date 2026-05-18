CC=gcc
CFLAGS=-Wall -Wextra -Iinclude
TARGET=calcapp

SRCS=src/main.c src/add.c src/sub.c src/mul.c src/div.c src/print_result.c

all: $(TARGET)

$(TARGET):
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe

