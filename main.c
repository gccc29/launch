#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "checklist.h"


int main(int argc, char *argv[]) {

    if (argc >= 2 && !strcmp(argv[1], "-h")) {
        printf("launch - just ask Egon how it works\n");
        return(EXIT_SUCCESS);
    }

    FILE *input = stdin;
    if (argc >= 2) {
        input = fopen(argv[1], "r");
        if (input == nullptr) {
            fprintf(stderr, "Could not open input\n");
            return EXIT_FAILURE;
        }
    }

    int count = 0;
    char step[256];
    while (fgets(step, sizeof(step), input) != nullptr) {
        size_t len = strlen(step);
        if (len > 0 && step[len - 1] == '\n') {
            step[len-1] = '\0';
        }
        count++;
        print_step(count, step);
    }

    int error_code = ferror(input);
    if (input != stdin) {
        fclose(input);
    }
    if (error_code) {
        fprintf(stderr, "Could not read input\n");
        return EXIT_FAILURE;
    }

    if (count == 0) {
        fprintf(stderr, "No launch steps\n");
        return(EXIT_FAILURE);
    }

return(EXIT_SUCCESS);
}
