CC = gcc
CFLAGS = -Wall -std=c11 

SRCS = src/main.c \
       src/utils.c \
       src/heapSort/heapSort.c \
       src/quickSort/quickSort.c \
       src/radixSort/radixSort.c

OUTPUT = program

all:
	$(CC) $(CFLAGS) $(SRCS) -o $(OUTPUT)

clean:
	rm -f $(OUTPUT)