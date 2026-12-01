#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t ulong;

void nexper(int param_1, long param_2, int *param_3, int *param_4)
{
  undefined4 uVar1;
  ulong uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong unaff_RBX = 0;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar7 = (int)unaff_RBX;
  if (*param_3 == 0) {
    if (0 < param_1) {
      uVar6 = 1;
      do {
        *(int *)(param_2 + uVar6 * 4) = (int)uVar6;
        uVar6 = uVar6 + 1;
      } while (uVar6 != (ulong)param_1 + 1);
    }
    *param_3 = 1;
    *param_4 = 1;
  }
  else if (*param_4 == 1) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_2 + 8) = uVar1;
    *param_4 = 0;
    if ((*(int *)(param_2 + (long)param_1 * 4) == 1) && (*(int *)(param_2 + 4) == param_1 % 2 + 2))
    {
      if (param_1 < 4) {
        *param_3 = 0;
      }
      else {
        piVar3 = (int *)(param_2 + 4);
        do {
          if (piVar3[1] != *piVar3 + 1) {
            return;
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 != (int *)(param_2 + 8 + (ulong)(param_1 - 4) * 4));
        *param_3 = 0;
      }
    }
  }
  else {
    piVar3 = (int *)(param_2 + 8);
    iVar10 = 0;
    iVar9 = 1;
    if (1 < param_1) {
      do {
        iVar8 = *piVar3;
        if (iVar9 < 1) {
          iVar5 = 0;
        }
        else {
          piVar4 = (int *)(param_2 + 4);
          iVar5 = 0;
          do {
            iVar5 = iVar5 + (unsigned int)(iVar8 < *piVar4);
            piVar4 = piVar4 + 1;
          } while (piVar4 != piVar3);
        }
        iVar10 = iVar10 + iVar5;
        if ((iVar10 % 2) * iVar9 != iVar5) {
          iVar10 = ((iVar10 + 1) % 2) * (param_1 + 1);
          uVar6 = 1;
          if (0 < iVar9) {
            do {
              iVar5 = *(int *)(param_2 + uVar6 * 4);
              bVar11 = (iVar5 - iVar8 ^ iVar5 - iVar10) < 0;
              uVar2 = unaff_RBX;
              if (bVar11) {
                uVar2 = uVar6;
              }
              unaff_RBX = uVar2 & 0xffffffff;
              iVar7 = (int)uVar2;
              if (bVar11) {
                iVar10 = iVar5;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 != (ulong)iVar9 + 1);
          }
          *(int *)(param_2 + (long)iVar7 * 4) = iVar8;
          *piVar3 = iVar10;
          *param_4 = 1;
          return;
        }
        piVar3 = piVar3 + 1;
        iVar8 = iVar9 + 2;
        iVar9 = iVar9 + 1;
      } while (iVar8 <= param_1);
    }
    *param_3 = 0;
  }
  return;
}
