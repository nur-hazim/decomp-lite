#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int undefined4;
typedef uint8_t byte;

undefined4 parPrefixSumBlelloch(long param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  
  if (param_2 < 2) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 - 4 + (long)param_2 * 4) = 0;
    }
  }
  else {
    iVar7 = 1;
    bVar5 = 0;
    do {
      bVar6 = bVar5;
      iVar3 = iVar7 * 2;
      if (param_3 % iVar3 == 0) {
        piVar1 = (int *)(param_1 - 4 + (long)(param_3 + iVar3) * 4);
        *piVar1 = *piVar1 + *(int *)(param_1 - 4 + (long)(iVar7 + param_3) * 4);
      }
      iVar7 = iVar3;
      bVar5 = bVar6 + 1;
    } while (iVar3 < param_2);
    if (param_3 == 0) {
      *(undefined4 *)(param_1 - 4 + (long)param_2 * 4) = 0;
    }
    iVar7 = 1 << (bVar6 & 0x1f);
    if (0 < iVar7) {
      do {
        if (param_3 % (iVar7 * 2) == 0) {
          piVar1 = (int *)(param_1 - 4 + (long)(param_3 + iVar7) * 4);
          piVar2 = (int *)(param_1 - 4 + (long)(iVar7 * 2 + param_3) * 4);
          iVar3 = *piVar1;
          iVar4 = *piVar2;
          *piVar1 = iVar4;
          *piVar2 = iVar4 + iVar3;
        }
        iVar7 = iVar7 >> 1;
      } while (iVar7 != 0);
    }
  }
  return *(undefined4 *)(param_1 + (long)param_3 * 4);
}
