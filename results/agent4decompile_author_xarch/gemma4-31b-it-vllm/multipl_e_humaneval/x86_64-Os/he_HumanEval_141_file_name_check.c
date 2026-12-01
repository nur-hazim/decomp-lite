#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned char byte;

bool he_HumanEval_141_file_name_check(char *param_1) {
    size_t sVar1;
    size_t sVar2;
    long lVar3;
    int iVar5;
    int iVar6;
    bool result;

    sVar1 = strlen(param_1);
    lVar3 = -1;
    iVar5 = 0;
    iVar6 = 0;

    for (sVar2 = 0; sVar2 != sVar1; sVar2 = sVar2 + 1) {
        if ((unsigned char)param_1[sVar2] >= '0' && (unsigned char)param_1[sVar2] <= '9') {
            iVar6 = iVar6 + 1;
        }
        else if (param_1[sVar2] == '.') {
            iVar5 = iVar5 + 1;
            lVar3 = (long)(int)sVar2;
        }
    }

    if ((iVar6 < 4 && iVar5 == 1) && ((int)lVar3 != 0)) {
        char *extension = param_1 + lVar3 + 1;
        if (strcmp(extension, "txt") != 0 && 
            strcmp(extension, "exe") != 0 && 
            strcmp(extension, "dll") != 0) {
            result = true;
        } else {
            result = false;
        }
    }
    else {
        result = false;
    }

    return result;
}
