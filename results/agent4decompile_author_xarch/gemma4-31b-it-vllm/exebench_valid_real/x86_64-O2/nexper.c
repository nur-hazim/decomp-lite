#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

void nexper(int param_1, long param_2, int *param_3, int *param_4)
{
  ulong *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int in_R11D;
  
  if (*param_3 != 0) {
    if (*param_4 == 1) {
      puVar1 = (ulong *)(param_2 + 4);
      *puVar1 = (*puVar1 << 0x20) | (*puVar1 >> 0x20);
      *param_4 = 0;
      if (*(int *)(param_2 + (long)param_1 * 4) != 1) {
        return;
      }
      if (*(int *)(param_2 + 4) != param_1 % 2 + 2) {
        return;
      }
      if (3 < param_1) {
        piVar7 = (int *)(param_2 + 8);
        iVar9 = *(int *)(param_2 + 4);
        do {
          iVar3 = *piVar7;
          if (iVar3 != iVar9 + 1) {
            return;
          }
          piVar7 = piVar7 + 1;
          iVar9 = iVar3;
        } while (piVar7 != (int *)(param_2 + 0xc + (ulong)(param_1 - 4) * 4));
      }
    }
    else if (1 < param_1) {
      piVar7 = (int *)(param_2 + 8);
      uVar10 = 2;
      iVar9 = 0;
      do {
        iVar3 = *piVar7;
        iVar6 = 0;
        piVar5 = (int *)(param_2 + 4);
        do {
          iVar4 = *piVar5;
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + (uint)(iVar3 < iVar4);
        } while (piVar5 != piVar7);
        iVar9 = iVar9 + iVar6;
        if ((iVar9 % 2) * (uVar10 - 1) != iVar6) {
          uVar8 = 1;
          iVar9 = ((iVar9 + 1) % 2) * (param_1 + 1);
          do {
            iVar6 = *(int *)(param_2 + uVar8 * 4);
            if ((iVar6 - iVar9 ^ iVar6 - iVar3) < 0) {
              iVar9 = iVar6;
              in_R11D = (int)uVar8;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar10);
          *(int *)(param_2 + (long)in_R11D * 4) = iVar3;
          *piVar7 = iVar9;
          *param_4 = 1;
          return;
        }
        uVar10 = uVar10 + 1;
        piVar7 = piVar7 + 1;
      } while ((int)uVar10 <= param_1);
    }
    *param_3 = 0;
    return;
  }
  if (0 < param_1) {
    uVar10 = param_1 + 1;
    uVar8 = 1;
    if ((uVar10 & 1) == 0) {
      *(int *)(param_2 + 4) = 1;
      uVar8 = 2;
      if ((ulong)uVar10 == 2) goto LAB_0010128d;
    }
    do {
      *(int *)(param_2 + uVar8 * 4) = (int)uVar8;
      lVar2 = uVar8 + 1;
      uVar8 = uVar8 + 2;
      *(int *)(param_2 + lVar2 * 4) = (int)lVar2;
    } while (uVar10 != uVar8);
  }
LAB_0010128d:
  *param_3 = 1;
  *param_4 = 1;
  return;
}
