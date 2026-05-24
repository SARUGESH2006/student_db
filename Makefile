CC = gcc

DEBUG_FLAGS = -g
RELEASE_FLAGS = -O2

CFLAGS = -Iinclude -Wall -MMD -MP

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c,build/%.o,$(SRC))

APP_SRC = $(wildcard apps/*.c)
APP_OBJ = $(patsubst apps/%.c,build/%.o,$(APP_SRC))

COMMON_OBJ = $(filter-out build/add_main.o build/search_main.o build/display_main.o,$(OBJ))

DEBUG ?= 1

ifeq ($(DEBUG),1)
CFLAGS += $(DEBUG_FLAGS)
else
CFLAGS += $(RELEASE_FLAGS)
endif

all: bin/add_student bin/search_student bin/display_student

bin/add_student: build/add_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

bin/search_student: build/search_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

bin/display_student: build/display_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

build/%.o: apps/%.c
	$(CC) $(CFLAGS) -c $< -o $@

run:
	./bin/display_student

clean:
	rm -rf build/*.o build/*.d bin/*

-include build/*.d

.PHONY: all clean run
