#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void he_HumanEval_129_minPath(long *param_1,int param_2,ulong param_3)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long in_FS_OFFSET;
  bool bVar10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < param_2) {
    iVar8 = 0;
    plVar9 = param_1;
    do {
      uVar5 = 0;
      do {
        if (*(long *)(*plVar9 + uVar5 * 8) == 1) goto LAB_00101197;
        bVar10 = param_2 - 1 != uVar5;
        uVar5 = uVar5 + 1;
      } while (bVar10);
      iVar8 = iVar8 + 1;
      plVar9 = plVar9 + 2;
    } while (param_2 != iVar8);
  }
  uVar5 = 0xffffffff;
  iVar8 = -1;
LAB_00101197:
  lVar4 = 0;
  lVar6 = -1;
  local_48 = _DAT_00102000;
  uStack_40 = _UNK_00102008;
  local_38 = _DAT_00102010;
  uStack_30 = _UNK_00102018;
  do {
    iVar7 = iVar8 + *(int *)((long)&local_48 + lVar4);
    if (((((-1 < iVar7) && (iVar7 < param_2)) &&
         (iVar3 = *(int *)((long)&local_38 + lVar4) + (int)uVar5, -1 < iVar3)) && (iVar3 < param_2))
       && ((lVar1 = *(long *)(param_1[(long)iVar7 * 2] + (long)iVar3 * 8), lVar6 == -1 ||
           (lVar1 < lVar6)))) {
      lVar6 = lVar1;
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x10);
  pvVar2 = malloc(param_3 * 8);
  if ((pvVar2 != (void *)0x0) && (uVar5 = 0, 0 < (long)param_3)) {
    do {
      lVar4 = 1;
      if ((uVar5 & 1) != 0) {
        lVar4 = lVar6;
      }
      *(long *)((long)pvVar2 + uVar5 * 8) = lVar4;
      uVar5 = uVar5 + 1;
    } while (param_3 != uVar5);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
