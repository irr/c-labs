# ---- Compiler ----
CC      := gcc
CSTD    := -std=c2x
CFLAGS  := $(CSTD) -Wall -Wextra -Wpedantic -O2
LDFLAGS :=

# ---- Target ----
TARGET := app

# ---- Sources / Objects ----
SRC := $(wildcard *.c)
OBJ := $(SRC:.c=.o)

# ---- Default target ----
all: $(TARGET)

# ---- Link ----
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

# ---- Compile ----
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# ---- Utilities ----
clean:
	rm -f $(OBJ) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
