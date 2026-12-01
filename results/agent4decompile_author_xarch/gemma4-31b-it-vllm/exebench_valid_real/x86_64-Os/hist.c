#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void hist(long param_1, long param_2, byte param_3)
{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    lVar3 = 0;
    do {
      lVar1 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      piVar2 = (int *)(param_1 +
                      (long)(int)(iVar4 + 1 +
                                 (*(int *)(param_2 + lVar1) >> (param_3 & 0x1f) & 3U) * 0x200) * 4);
      *piVar2 = *piVar2 + 1;
    } while (lVar3 != 4);
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 0x10;
  } while (iVar4 != 0x200);
  return;
}
