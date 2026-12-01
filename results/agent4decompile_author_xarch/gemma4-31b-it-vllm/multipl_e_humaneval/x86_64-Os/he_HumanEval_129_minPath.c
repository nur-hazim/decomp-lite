#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_129_minPath(long param_1,int param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long in_FS_OFFSET;
  int local_40 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar8 = 0;
  do {
    iVar2 = (int)lVar8;
    if (param_2 <= iVar2) {
      iVar9 = -1;
      iVar2 = -1;
LAB_0010118d:
      lVar8 = -1;
      local_40[0] = -1;
      local_40[1] = 1;
      local_40[6] = -1;
      local_40[7] = 1;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      lVar6 = 0;
      do {
        iVar5 = iVar2 + *(int *)((long)local_40 + lVar6);
        if ((((-1 < iVar5) && (iVar5 < param_2)) &&
            (iVar3 = *(int *)((long)local_40 + lVar6 + 0x10) + iVar9, -1 < iVar3)) &&
           ((iVar3 < param_2 &&
            ((lVar1 = *(long *)(*(long *)(param_1 + (long)iVar5 * 0x10) + (long)iVar3 * 8),
             lVar8 == -1 || (lVar1 < lVar8)))))) {
          lVar8 = lVar1;
        }
        lVar6 = lVar6 + 4;
      } while (lVar6 != 0x10);
      pvVar4 = malloc(param_3 * 8);
      if (pvVar4 != (void *)0x0) {
        for (uVar7 = 0; (long)uVar7 < param_3; uVar7 = uVar7 + 1) {
          lVar6 = 1;
          if ((uVar7 & 1) != 0) {
            lVar6 = lVar8;
          }
          *(long *)((long)pvVar4 + uVar7 * 8) = lVar6;
        }
      }
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    lVar6 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + lVar8 * 0x10) + lVar6 * 8) == 1) {
        iVar9 = (int)lVar6;
        goto LAB_0010118d;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < param_2);
    lVar8 = lVar8 + 1;
  } while( true );
}
