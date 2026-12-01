#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long *plVar8;
  long in_FS_OFFSET;
  undefined1 auVar9 [16];
  long local_58 [5];
  long local_30;
  
  lVar4 = 10;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = 0;
  lVar7 = param_1;
  if (param_1 <= param_2) {
    lVar7 = param_2;
  }
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  lVar5 = 0;
  puVar6 = &DAT_00102000;
  plVar8 = local_58;
  for (; lVar4 != 0; lVar4 = lVar4 + -1) {
    *(undefined4 *)plVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    plVar8 = (long *)((long)plVar8 + 4);
  }
  do {
    if (local_58[lVar2] <= lVar7) {
      lVar5 = (lVar5 + 1) - (ulong)(local_58[lVar2] < param_1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 5);
  if (lVar5 != 0) {
    pvVar3 = malloc(lVar5 * 8);
    if (pvVar3 != (void *)0x0) {
      lVar4 = 0;
      lVar2 = 0;
      do {
        lVar1 = local_58[lVar4];
        if ((lVar1 <= lVar7) && (param_1 <= lVar1)) {
          *(long *)((long)pvVar3 + lVar2 * 8) = lVar1;
          lVar2 = lVar2 + 1;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 5);
      goto LAB_001011de;
    }
  }
  pvVar3 = (void *)0x0;
  lVar5 = 0;
LAB_001011de:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar9._8_8_ = lVar5;
  auVar9._0_8_ = pvVar3;
  return auVar9;
}
