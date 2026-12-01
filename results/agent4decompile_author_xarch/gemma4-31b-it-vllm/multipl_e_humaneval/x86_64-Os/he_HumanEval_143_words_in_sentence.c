#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

char * he_HumanEval_143_words_in_sentence(char *param_1)
{
    if (param_1 == NULL) return NULL;

    char local_a0[1024]; 
    int iVar8 = 0;
    int iVar6 = 0;
    int len = (int)strlen(param_1);

    while (iVar6 < len) {
        while (iVar6 < len && param_1[iVar6] == ' ') {
            iVar6++;
        }
        if (iVar6 >= len) break;

        int start = iVar6;
        while (iVar6 < len && param_1[iVar6] != ' ') {
            iVar6++;
        }
        int end = iVar6;
        int word_len = end - start;

        if (is_prime(word_len)) {
            if (iVar8 > 0) {
                local_a0[iVar8++] = ' ';
            }
            for (int j = start; j < end; j++) {
                local_a0[iVar8++] = param_1[j];
            }
        }
    }

    local_a0[iVar8] = '\0';
    char *result = malloc(iVar8 + 1);
    if (result != NULL) {
        memcpy(result, local_a0, iVar8 + 1);
    }
    return result;
}
