CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -g -Iinclude

# build rule
build/pet.exe: src/main.c
	if not exist build mkdir build
	$(CC) $(CFLAGS) src/main.c -o build/pet.exe

# run rule
run: build/pet.exe
	build\pet.exe

# clean rule
clean:
	if exist build rmdir /s /q build

.PHONY: run clean