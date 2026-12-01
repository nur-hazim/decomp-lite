#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef unsigned long ulong;

void limit_merge_reverse(long param_1, long param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  iVar2 = param_6 + -1;
  iVar4 = param_4;
  if ((param_4 < param_3 || param_5 <= param_4) || (param_6 < 1)) {
    if (param_6 == 0) {
      return;
    }
  }
  else {
    lVar3 = (long)iVar2;
    lVar5 = (long)param_4;
    do {
      while( true ) {
        iVar2 = *(int *)(param_1 + lVar5 * 4);
        iVar1 = *(int *)(param_1 + (long)param_5 * 4);
        param_6 = (int)lVar3;
        if (iVar2 < iVar1) break;
        *(int *)(param_2 + lVar3 * 4) = iVar2;
        iVar4 = iVar4 + -1;
        lVar3 = lVar3 + -1;
        if ((param_5 <= param_4 || iVar4 < param_3) || (param_6 < 1)) goto LAB_00101201;
        lVar5 = (long)iVar4;
      }
      *(int *)(param_2 + lVar3 * 4) = iVar1;
      param_5 = param_5 + -1;
      lVar3 = lVar3 + -1;
    } while ((param_3 <= iVar4 && param_4 < param_5) && (0 < param_6));
LAB_00101201:
    iVar2 = param_6 + -1;
    if (param_6 == 0) {
      return;
    }
    if (param_4 < iVar4) {
      if (param_5 <= param_4) {
        return;
      }
      lVar3 = (long)param_5;
      *(undefined4 *)(param_2 + (long)iVar2 * 4) = *(undefined4 *)(param_1 + lVar3 * 4);
      if (param_6 != 1) {
        return;
      }
      lVar5 = (long)(param_5 + -1);
      do {
        if ((int)lVar5 <= param_4) {
          return;
        }
        *(undefined4 *)(param_2 + lVar3 * -4 + lVar5 * 4) = *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while (lVar3 + -0x80000002 != lVar5);
      return;
    }
  }
  if (param_3 <= iVar4) {
    lVar3 = (long)iVar4;
    *(undefined4 *)(param_2 + (long)iVar2 * 4) = *(undefined4 *)(param_1 + lVar3 * 4);
    if (param_6 < 2) {
      lVar5 = (long)(iVar4 + -1);
      do {
        if ((int)lVar5 < param_3) {
          return;
        }
        *(undefined4 *)((long)iVar2 * 4 + lVar3 * -4 + param_2 + lVar5 * 4) =
             *(undefined4 *)(param_1 + lVar5 * 4);
        lVar5 = lVar5 + -1;
      } while ((lVar3 + -2) - (ulong)(param_6 + 0x7fffffff) != lVar5);
    }
  }
  return;
}
