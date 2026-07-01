CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Isrc/include

SRC = src/main.c \
      src/utils.c \
      src/basicos/bubble.c \
      src/basicos/insertion.c \
      src/basicos/selection.c \
      src/avancados/heap.c \
      src/avancados/merge.c \
      src/avancados/quick.c

TEST_SRC = tests/test_basic.c \
           src/utils.c \
           src/basicos/bubble.c \
           src/basicos/insertion.c \
           src/basicos/selection.c \
           src/avancados/heap.c \
           src/avancados/merge.c \
           src/avancados/quick.c

TARGET = ordenacao
TEST_TARGET = test_ordenacao

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

test: $(TEST_SRC)
	$(CC) $(CFLAGS) $(TEST_SRC) -o $(TEST_TARGET)
	./$(TEST_TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET) *.exe

.PHONY: all test clean

