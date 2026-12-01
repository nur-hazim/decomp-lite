#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool he_HumanEval_82_prime_length(char *param_1) {
    if (param_1 == NULL) {
        return false;
    }
    size_t sVar2 = strlen(param_1);
    if (sVar2 <= 1) {
        return false;
    }
    if (sVar2 == 2) {
        return true;
    }
    if ((sVar2 & 1) == 0) {
        return false;
    }
    for (unsigned long uVar4 = 3; uVar4 * uVar4 <= sVar2; uVar4 += 2) {
        if (sVar2 % uVar4 == 0) {
            return false;
        }
    }
    return true;
}
