#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void hist(long param_1, int *param_2, byte param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    piVar2 = param_2 + 4;
    do {
      piVar1 = (int *)(param_1 +
                      (long)(int)(iVar3 + 1 + (*param_2 >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
      *piVar1 = *piVar1 + 1;
      param_2 = param_2 + 1;
    } while (param_2 != piVar2);
    iVar3 = iVar3 + 1;
    param_2 = piVar2;
  } while (iVar3 != 0x200);
  return;
}
