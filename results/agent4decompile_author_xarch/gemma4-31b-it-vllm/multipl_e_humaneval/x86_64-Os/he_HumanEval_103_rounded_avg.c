#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_103_rounded_avg(undefined4 *param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  undefined2 *puVar3;
  long lVar4;
  long in_FS_OFFSET;
  char acStack_a1 [129];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 < param_2) {
    *param_1 = 2;
    *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  }
  else {
    uVar2 = (param_2 + param_3) / 2;
    if ((param_2 + param_3 & 1U) != 0) {
      uVar2 = uVar2 + ((uVar2 & 1) != 0);
    }
    if (uVar2 == 0) {
      acStack_a1[1] = 0x30;
      lVar4 = 1;
    }
    else {
      lVar4 = 0;
      for (; 0 < (long)uVar2; uVar2 = (long)uVar2 >> 1) {
        acStack_a1[lVar4 + 1] = ((byte)uVar2 & 1) + 0x30;
        lVar4 = lVar4 + 1;
      }
    }
    iVar1 = (int)lVar4;
    puVar3 = malloc((long)(iVar1 + 3));
    *puVar3 = 0x6230;
    for (lVar4 = 0; (int)lVar4 < iVar1; lVar4 = lVar4 + 1) {
      *(char *)((long)puVar3 + lVar4 + 2) = acStack_a1[iVar1 - lVar4];
    }
    *param_1 = 4;
    *(undefined2 **)(param_1 + 6) = puVar3;
    *(undefined1 *)((long)puVar3 + (long)(iVar1 + 2)) = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
