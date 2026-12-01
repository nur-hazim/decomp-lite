#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_129_minPath(long *param_1,int param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  bool bVar12;
  int local_48 [10];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 < 1) {
    iVar10 = -1;
    iVar8 = -1;
  }
  else {
    iVar8 = 0;
    uVar11 = 0xffffffff;
    plVar9 = param_1;
    do {
      uVar2 = 0;
      do {
        if (*(long *)(*plVar9 + uVar2 * 8) == 1) {
          uVar11 = uVar2 & 0xffffffff;
          iVar10 = (int)uVar2;
          if (iVar8 != -1) goto LAB_001011bb;
          break;
        }
        bVar12 = uVar2 != param_2 - 1;
        uVar2 = uVar2 + 1;
      } while (bVar12);
      iVar10 = (int)uVar11;
      iVar8 = iVar8 + 1;
      plVar9 = plVar9 + 2;
    } while (param_2 != iVar8);
    iVar8 = -1;
  }
LAB_001011bb:
  local_48[0] = -1;
  local_48[1] = 1;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0xffffffff;
  local_48[7] = 1;
  lVar3 = 0;
  lVar7 = -1;
  do {
    iVar5 = iVar8 + *(int *)((long)local_48 + lVar3);
    if (((((-1 < iVar5) && (iVar5 < param_2)) &&
         (iVar6 = *(int *)((long)local_48 + lVar3 + 0x10) + iVar10, -1 < iVar6)) &&
        (iVar6 < param_2)) &&
       ((lVar1 = *(long *)(param_1[(long)iVar5 * 2] + (long)iVar6 * 8), lVar7 == -1 ||
        (lVar1 < lVar7)))) {
      lVar7 = lVar1;
    }
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x10);
  pvVar4 = malloc(param_3 * 8);
  if ((pvVar4 != (void *)0x0) && (0 < (long)param_3)) {
    uVar11 = 0;
    do {
      if ((uVar11 & 1) == 0) {
        *(undefined8 *)((long)pvVar4 + uVar11 * 8) = 1;
      }
      else {
        *(long *)((long)pvVar4 + uVar11 * 8) = lVar7;
      }
      uVar11 = uVar11 + 1;
    } while (param_3 != uVar11);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
