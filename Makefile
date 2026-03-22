CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11
TARGET = WordCount
SRC = WordCount.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)
