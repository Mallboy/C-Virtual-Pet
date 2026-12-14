CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -g -Iinclude

# build rule
build/pet.exe: src/main.c src/pet.c src/ui.c include/pet.h include/ui.h
	if not exist build mkdir build
	$(CC) $(CFLAGS) src/main.c src/pet.c src/ui.c -o build/pet.exe

# run rule
run: build/pet.exe
	build\pet.exe

# clean rule
clean:
	if exist build rmdir /s /q build

# test rule
test: tests/test_pet.c src/pet.c include/pet.h
	if not exist build mkdir build
	$(CC) $(CFLAGS) tests/test_pet.c src/pet.c -o build/test_pet.exe
	build\test_pet.exe

.PHONY: run clean test