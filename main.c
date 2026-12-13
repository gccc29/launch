#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "checklist.h"


int main(void) {

    int count = 0;
    char step[256];
    while (fgets(step, sizeof(step), stdin) != nullptr) {
        size_t len = strlen(step);
        if (len > 0 && step[len - 1] == '\n') {
            step[len-1] = '\0';
        }
        count++;
        print_step(count, step);
    }

    if (count == 0) {
        fprintf(stderr, "No launch steps\n");
        return(EXIT_FAILURE);
    }

return(EXIT_SUCCESS);
}
