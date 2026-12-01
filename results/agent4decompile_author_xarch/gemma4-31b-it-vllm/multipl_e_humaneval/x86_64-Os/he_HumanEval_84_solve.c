#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_84_solve(long param_1)

{
  undefined2 *puVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  char acStack_51 [65];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != 0) {
    iVar3 = 0;
    for (; 0 < param_1; param_1 = param_1 / 10) {
      iVar3 = iVar3 + (int)(param_1 % 10);
    }
    if (iVar3 != 0) {
      lVar4 = 0;
      for (; 0 < iVar3; iVar3 = iVar3 >> 1) {
        acStack_51[lVar4 + 1] = ((byte)iVar3 & 1) + 0x30;
        lVar4 = lVar4 + 1;
      }
      iVar3 = (int)lVar4;
      pvVar2 = malloc((long)(iVar3 + 1));
      if (pvVar2 != (void *)0x0) {
        for (lVar4 = 0; (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
          *(char *)((long)pvVar2 + lVar4) = acStack_51[iVar3 - lVar4];
        }
        *(undefined1 *)((long)pvVar2 + (long)iVar3) = 0;
      }
      goto LAB_001011d8;
    }
  }
  puVar1 = malloc(2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x30;
  }
LAB_001011d8:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
