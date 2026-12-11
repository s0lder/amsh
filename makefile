C_FILES = $(wildcard src/*.c)
O_FILES = $(C_FILES:src/%.c=build/%.o)

.PHONY: all clean
.DEFAULT: all

all: amsh

amsh: $(O_FILES)
	gcc -o $@ $^ -Werror -Wall -Wextra -std=c23 -pedantic -g -fsanitize=address,undefined

build:
	@mkdir -p build

build/%.o: src/%.c | build
	gcc -c $< -o $@ -Werror -Wall -Wextra -std=c23 -pedantic -g -fsanitize=address,undefined

clean:
	-rm -f $(O_FILES)
	-rm -f amsh
	-rm -rf build
