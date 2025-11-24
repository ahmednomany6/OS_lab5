CC = gcc
CFLAGS = -Wall -g

all: process_creation fileprog simple_program

process_creation: process_creation.c
	$(CC) $(CFLAGS) $< -o $@

fileprog: file1.c file2.c
	$(CC) $(CFLAGS) file1.c file2.c -o $@

simple_program: simple_program.c
	$(CC) $(CFLAGS) $< -o $@

run-process: process_creation
	./process_creation

run-fileprog: fileprog
	./fileprog

run-simple: simple_program
	./simple_program

ldd-simple:
	@ldd simple_program || echo "ldd not available on Windows"

clean:
	rm -f process_creation fileprog simple_program
