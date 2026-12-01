#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool he_HumanEval_112_reverse_delete(char *param_1, char *param_2) {
    char *pcVar1;
    bool uVar2;
    size_t sVar3;
    size_t sVar4;
    char *pcVar5;
    long lVar6;
    unsigned long uVar7;
    char cVar8;
    unsigned long uVar9;
    char *auVar10;

    sVar3 = strlen(param_1);
    sVar4 = strlen(param_2);
    auVar10 = (char *)malloc(sVar3 + 1);
    if (auVar10 == NULL) {
        goto LAB_0010120e;
    } else {
        if (sVar3 == 0) {
            *auVar10 = 0;
        } else {
            pcVar1 = param_1 + sVar3;
            lVar6 = 0;
            do {
                cVar8 = *param_1;
                pcVar5 = param_2;
                if (sVar4 != 0) {
                    do {
                        while (*pcVar5 == cVar8) {
                            param_1 = param_1 + 1;
                            if (param_1 == pcVar1) goto LAB_001011e1;
                            pcVar5 = param_2;
                            cVar8 = *param_1;
                        }
                        pcVar5 = pcVar5 + 1;
                    } while (param_2 + sVar4 != pcVar5);
                }
                if (param_1 != pcVar1) {
                    param_1 = param_1 + 1;
                    auVar10[lVar6] = cVar8;
                    lVar6 = lVar6 + 1;
                } else {
                    goto LAB_001011e1;
                }
            } while (pcVar1 != param_1);
LAB_001011e1:
            auVar10[lVar6] = 0;
            if ((lVar6 != 0) && (uVar7 = lVar6 - 1, uVar7 != 0)) {
                uVar9 = 0;
                do {
                    if (auVar10[uVar9] != auVar10[uVar7]) {
                        free(auVar10);
                        goto LAB_0010120e;
                    }
                    uVar9 = uVar9 + 1;
                    uVar7 = uVar7 - 1;
                } while (uVar9 < uVar7);
            }
        }
        uVar2 = true;
        free(auVar10);
    }
    return uVar2;

LAB_0010120e:
    uVar2 = false;
    return uVar2;
}
