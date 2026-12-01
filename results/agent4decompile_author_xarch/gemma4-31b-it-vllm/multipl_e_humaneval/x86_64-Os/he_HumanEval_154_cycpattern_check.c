#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

int he_HumanEval_154_cycpattern_check(char *param_1, char *param_2) {
    if (param_2 == NULL) {
        return 0;
    }
    if (param_1 == NULL) {
        return 0;
    }

    size_t sVar3 = strlen(param_2);
    if (sVar3 == 0) {
        return 1;
    }

    size_t sVar4 = strlen(param_1);
    if (sVar3 <= sVar4) {
        char *__needle = malloc(sVar3 + 1);
        if (__needle != NULL) {
            size_t rotation = 0;
            do {
                size_t i = 0;
                do {
                    __needle[i] = param_2[(rotation + i) % sVar3];
                    i++;
                } while (i < sVar3);
                __needle[sVar3] = '\0';

                if (strstr(param_1, __needle) != NULL) {
                    free(__needle);
                    return 1;
                }
                rotation++;
            } while (rotation < sVar3);
            free(__needle);
        }
    }
    return 0;
}
