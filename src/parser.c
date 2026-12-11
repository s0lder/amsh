#include <stdlib.h>
#include <string.h>

#include "../include/parser.h"

void free_tokens(char **tokens) {
	if (tokens == NULL) {
		return;
	}

	for (char **ptr = tokens; *ptr != NULL; ptr++) {
		free(*ptr);
	}
	free(tokens);
}

char **parse_input(char *input, char *delim) {
	// start with INIT_TK_SIZE tokens, we will realloc more as needed
	char **tokens = malloc(INIT_TK_SIZE * sizeof *tokens);

	if (tokens == NULL) {
		// TODO: implement better error handling
		return NULL;
	}

	size_t tc = 0, cur_size = INIT_TK_SIZE;
	char *token = strtok(input, delim);
	while (token != NULL) {
		// if buffer size is not enough for tc tokens + one NULL byte
		if (tc == cur_size - 1) {
			cur_size *= 2;
			char **new_tokens = realloc(tokens, cur_size * sizeof *tokens);

			if (new_tokens == NULL) {
				// TODO: implement better error handling
				free_tokens(tokens);
				return NULL;
			}

			tokens = new_tokens;
		}

		// copying
		char *tokenptr = strdup(token);
		*(tokens + tc++) = tokenptr;

		if (tokenptr == NULL) {
			// TODO: implement better error handling
			free_tokens(tokens);
			return NULL;
		}

		// in case some memory allocation fails, have a NULL terminator
		// for free_tokens(); will be overwritten by the next token
		// in case of no errors
		*(tokens + tc) = NULL;

		// moving on to the next token
		token = strtok(NULL, delim);
	}

	*(tokens + tc) = NULL;

	return tokens;
}
