#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    long length;
} he_list_87ed8c84ed;

he_list_87ed8c84ed he_HumanEval_88_sort_array(he_list_87ed8c84ed list)
{
    int64_t *param_1 = list.data;
    long param_2 = list.length;
    size_t __size;
    int64_t uVar1;
    int64_t uVar2;
    int64_t lVar3;
    int64_t lVar4;
    int64_t *pvVar5;
    long lVar7;
    long lVar8;

    if (param_2 <= 0) {
        return (he_list_87ed8c84ed){.data = NULL, .length = 0};
    }

    __size = (size_t)param_2 * sizeof(int64_t);
    pvVar5 = (int64_t *)malloc(__size);
    if (pvVar5 == NULL) {
        return (he_list_87ed8c84ed){.data = NULL, .length = 0};
    }

    memcpy(pvVar5, param_1, __size);
    uVar1 = param_1[0];
    uVar2 = param_1[param_2 - 1];

    for (lVar8 = 1; lVar8 < param_2; lVar8 = lVar8 + 1) {
        lVar3 = pvVar5[lVar8];
        lVar7 = lVar8 - 1;
        if (((int)(uVar1 + uVar2) & 1) == 0) {
            while (lVar7 >= 0) {
                lVar4 = pvVar5[lVar7];
                if (lVar3 <= lVar4) break;
                pvVar5[lVar7 + 1] = lVar4;
                lVar7 = lVar7 - 1;
            }
        } else {
            while (lVar7 >= 0) {
                lVar4 = pvVar5[lVar7];
                if (lVar4 <= lVar3) break;
                pvVar5[lVar7 + 1] = lVar4;
                lVar7 = lVar7 - 1;
            }
        }
        pvVar5[lVar7 + 1] = lVar3;
    }
    return (he_list_87ed8c84ed){.data = pvVar5, .length = param_2};
}
