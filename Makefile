# 1. Define the Variables (The Shortcuts)
CC = gcc
CFLAGS = -Wall -std=c23
TARGET = my_program
SRCS = main.c Bit_utils.c

# 2. The Main Recipe
# To build $(TARGET), we need the $(SRCS) files
$(TARGET): $(SRCS) bit_utils.h
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

# 3. The Cleanup Recipe
clean:
	rm -f $(TARGET)