#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101140(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long in_FS_OFFSET;
  undefined1 auVar8 [16];
  long local_58 [6];
  
  plVar2 = local_58;
  plVar5 = local_58;
  local_58[5] = *(long *)(in_FS_OFFSET + 0x28);
  local_58[0] = _DAT_00102000;
  local_58[1] = _UNK_00102008;
  lVar7 = param_1;
  if (param_2 <= param_1) {
    lVar7 = param_2;
  }
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  lVar6 = 0;
  local_58[4] = 8;
  local_58[2] = _DAT_00102010;
  local_58[3] = _UNK_00102018;
  do {
    if (*plVar2 <= param_1) {
      lVar6 = (lVar6 + 1) - (ulong)(*plVar2 < lVar7);
    }
    plVar2 = plVar2 + 1;
  } while (plVar2 != local_58 + 5);
  if ((lVar6 == 0) || (pvVar3 = malloc(lVar6 * 8), pvVar3 == (void *)0x0)) {
    pvVar3 = (void *)0x0;
    lVar6 = 0;
  }
  else {
    lVar4 = 0;
    do {
      lVar1 = *plVar5;
      if ((lVar1 <= param_1) && (lVar7 <= lVar1)) {
        *(long *)((long)pvVar3 + lVar4 * 8) = lVar1;
        lVar4 = lVar4 + 1;
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != local_58 + 5);
  }
  if (local_58[5] != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar8._8_8_ = lVar6;
  auVar8._0_8_ = pvVar3;
  return auVar8;
}
