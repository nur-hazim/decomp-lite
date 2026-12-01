#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    void *ptr;
    bool is_palindrome;
} Result;

char* he_HumanEval_112_reverse_delete(char *param_1, char *param_2) {
    size_t sVar2 = strlen(param_1);
    size_t sVar3 = strlen(param_2);
    char *pvVar4 = (char *)malloc(sVar2 + 1);
    
    if (pvVar4 == NULL) {
        return NULL;
    }

    size_t local_58 = 0;
    for (size_t local_50 = 0; local_50 < sVar2; local_50++) {
        bool bVar1 = false;
        for (size_t local_48 = 0; local_48 < sVar3; local_48++) {
            if (param_1[local_50] == param_2[local_48]) {
                bVar1 = true;
                break;
            }
        }
        if (!bVar1) {
            pvVar4[local_58] = param_1[local_50];
            local_58++;
        }
    }
    pvVar4[local_58] = '\0';

    return pvVar4;
}
