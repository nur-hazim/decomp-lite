#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void hist(long param_1, int *param_2, byte param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    piVar1 = (int *)(param_1 +
                    (long)(int)(iVar3 + 1 + (*param_2 >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
    *piVar1 = *piVar1 + 1;
    piVar1 = (int *)(param_1 +
                    (long)(int)(iVar3 + 1 + (param_2[1] >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
    *piVar1 = *piVar1 + 1;
    piVar1 = (int *)(param_1 +
                    (long)(int)(iVar3 + 1 + (param_2[2] >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
    *piVar1 = *piVar1 + 1;
    iVar2 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    piVar1 = (int *)(param_1 +
                    (long)(int)(iVar2 + (param_2[3] >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
    *piVar1 = *piVar1 + 1;
    param_2 = param_2 + 4;
  } while (iVar3 != 0x200);
  return;
}
