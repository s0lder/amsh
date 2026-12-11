#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <bits/posix2_lim.h>

#include "../include/parser.h"

int main(void) {
	char **tokens;

	while (1) {
		printf("> ");
		fflush(stdout);

		char input[LINE_MAX];

		if (fgets(input, LINE_MAX, stdin) == NULL) {
			// TODO: implement better error handling
			break;
		}
		
		// strip new line
		char *newline = strchr(input, '\n');
		if (newline != NULL) {
			*newline = '\0';
		}

		if (strcmp(input, "exit") == 0) {
			break;
		}

		tokens = parse_input(input, " \t");
		if (tokens == NULL) {
			continue;
		}

		for (char **it = tokens; *it != NULL; it++) {
			printf("%s\n", *it);
		}
		
		free_tokens(tokens);
	}
	
	// TODO: implement error handling after run
}
