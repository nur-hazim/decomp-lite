#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void limit_merge_reverse(long param_1, long param_2, int param_3, int param_4, int param_5, int param_6)
{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  iVar2 = param_4;
  for (lVar6 = (long)param_6;
      (iVar5 = (int)lVar6, param_3 <= iVar2 && param_4 < param_5 && (0 < iVar5)); lVar6 = lVar6 + -1
      ) {
    iVar5 = *(int *)(param_1 + (long)iVar2 * 4);
    iVar4 = *(int *)(param_1 + (long)param_5 * 4);
    if (iVar5 < iVar4) {
      param_5 = param_5 + -1;
    }
    else {
      iVar2 = iVar2 + -1;
      iVar4 = iVar5;
    }
    *(int *)(param_2 + -4 + lVar6 * 4) = iVar4;
  }
  if (iVar5 != 0) {
    lVar6 = (long)(iVar5 + -1);
    if (param_4 < iVar2) {
      lVar3 = (long)param_5;
      do {
        if ((int)lVar3 <= param_4) {
          return;
        }
        lVar1 = lVar3 * 4;
        lVar3 = lVar3 + -1;
        *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_1 + lVar1);
        lVar6 = lVar6 + -1;
      } while ((iVar5 - param_5) + (int)lVar3 < 1);
      return;
    }
    lVar3 = (long)iVar2;
    do {
      if ((int)lVar3 < param_3) {
        return;
      }
      lVar1 = lVar3 * 4;
      lVar3 = lVar3 + -1;
      *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_1 + lVar1);
      lVar6 = lVar6 + -1;
    } while ((iVar5 - iVar2) + (int)lVar3 < 1);
  }
  return;
}
