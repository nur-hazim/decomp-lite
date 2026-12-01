#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void limit_merge_reverse(long param_1, long param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar4 = param_6 + -1;
  iVar1 = param_4;
  if ((param_4 < param_3 || param_5 <= param_4) || (param_6 < 1)) {
    if (param_6 == 0) {
      return;
    }
  }
  else {
    lVar2 = (long)iVar4;
    do {
      iVar4 = *(int *)(param_1 + (long)iVar1 * 4);
      iVar3 = *(int *)(param_1 + (long)param_5 * 4);
      if (iVar4 < iVar3) {
        param_5 = param_5 + -1;
      }
      else {
        iVar1 = iVar1 + -1;
        iVar3 = iVar4;
      }
      *(int *)(param_2 + lVar2 * 4) = iVar3;
      param_6 = (int)lVar2;
    } while ((param_3 <= iVar1 && param_4 < param_5) && (lVar2 = lVar2 + -1, 0 < param_6));
    if (param_6 == 0) {
      return;
    }
    iVar4 = param_6 + -1;
    if (param_4 < iVar1) {
      if (param_5 <= param_4) {
        return;
      }
      lVar2 = (long)param_5;
      *(undefined4 *)(param_2 + (long)iVar4 * 4) = *(undefined4 *)(param_1 + lVar2 * 4);
      if (0 < param_6 + -1) {
        return;
      }
      lVar5 = (long)(param_5 + -1);
      do {
        if ((int)lVar5 <= param_4) {
          return;
        }
        *(undefined4 *)(param_2 + (param_6 - lVar2) * 4 + -4 + lVar5 * 4) =
             *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while (lVar2 + -0x80000002 != lVar5);
      return;
    }
  }
  if (param_3 <= iVar1) {
    lVar2 = (long)iVar1;
    *(undefined4 *)(param_2 + (long)iVar4 * 4) = *(undefined4 *)(param_1 + lVar2 * 4);
    if (param_6 < 2) {
      lVar5 = (long)(iVar1 + -1);
      do {
        if ((int)lVar5 < param_3) {
          return;
        }
        *(undefined4 *)((long)iVar4 * 4 + lVar2 * -4 + param_2 + lVar5 * 4) =
             *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while (lVar5 != (lVar2 + -2) - (unsigned long)(param_6 + 0x7fffffff));
    }
  }
  return;
}
