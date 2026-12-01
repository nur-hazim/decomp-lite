#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;

int read_hci_event(int param_1, char *param_2, int param_3)
{
    uint uVar1;
    ssize_t sVar2;
    int iVar3;

    if (param_3 < 1) {
        goto LAB_0010115c;
    } else {
        do {
            sVar2 = read(param_1, param_2, 1);
            if ((int)sVar2 < 1) goto LAB_0010115c;
        } while (*param_2 != '\x04');

        iVar3 = 1;
        do {
            sVar2 = read(param_1, param_2 + iVar3, (unsigned long)(3 - iVar3));
            if ((int)sVar2 < 1) goto LAB_0010115c;
            iVar3 = iVar3 + (int)sVar2;
        } while (iVar3 < 3);

        uVar1 = (uint)(param_3 - 3);
        if ((int)(uint8_t)param_2[2] <= (int)(param_3 - 3)) {
            uVar1 = (uint)(uint8_t)param_2[2];
        }

        for (; iVar3 - 2 <= (int)uVar1; iVar3 = iVar3 + (int)sVar2) {
            sVar2 = read(param_1, param_2 + iVar3, (unsigned long)(uVar1 - (iVar3 - 3)));
            if ((int)sVar2 < 1) goto LAB_0010115c;
        }
    }

    return iVar3;

LAB_0010115c:
    iVar3 = -1;
    return iVar3;
}
