#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef uint64_t ulong;

void limit_merge_reverse(long param_1, long param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  iVar3 = param_6 + -1;
  iVar2 = param_4;
  if ((param_4 < param_3 || param_5 <= param_4) || (param_6 < 1)) {
    if (param_6 == 0) {
      return;
    }
  }
  else {
    lVar4 = (long)iVar3;
    do {
      param_6 = (int)lVar4;
      iVar3 = *(int *)(param_1 + (long)iVar2 * 4);
      iVar1 = *(int *)(param_1 + (long)param_5 * 4);
      if (iVar3 < iVar1) {
        param_5 = param_5 + -1;
        iVar3 = iVar1;
      }
      else {
        iVar2 = iVar2 + -1;
      }
      *(int *)(param_2 + lVar4 * 4) = iVar3;
      lVar4 = lVar4 + -1;
    } while ((param_3 <= iVar2 && param_4 < param_5) && (0 < param_6));
    if (param_6 == 0) {
      return;
    }
    iVar3 = param_6 + -1;
    if (param_4 < iVar2) {
      if (param_5 <= param_4) {
        return;
      }
      lVar4 = (long)param_5;
      *(undefined4 *)(param_2 + (long)iVar3 * 4) = *(undefined4 *)(param_1 + lVar4 * 4);
      if (0 < iVar3) {
        return;
      }
      lVar5 = (long)(param_5 + -1);
      do {
        if ((int)lVar5 <= param_4) {
          return;
        }
        *(undefined4 *)(param_2 + (long)param_6 * 4 + lVar4 * -4 + -4 + lVar5 * 4) =
             *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while ((lVar4 - (ulong)(param_6 + 1)) + -0x80000000 != (ulong)lVar5);
      return;
    }
  }
  if (param_3 <= iVar2) {
    lVar4 = (long)iVar2;
    *(undefined4 *)(param_2 + (long)iVar3 * 4) = *(undefined4 *)(param_1 + lVar4 * 4);
    if (param_6 < 2) {
      lVar5 = (long)(iVar2 + -1);
      do {
        if ((int)lVar5 < param_3) {
          return;
        }
        *(undefined4 *)(param_2 + (long)iVar3 * 4 + lVar4 * -4 + lVar5 * 4) =
             *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while ((lVar4 + -2) - (ulong)(param_6 + 0x7fffffff) != (ulong)lVar5);
    }
  }
  return;
}
