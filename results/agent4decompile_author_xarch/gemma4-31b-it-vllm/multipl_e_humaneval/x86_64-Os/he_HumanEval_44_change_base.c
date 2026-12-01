#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_44_change_base(ulong param_1,ulong param_2)

{
  undefined2 *puVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  char acStack_a1 [129];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    puVar1 = malloc(2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x30;
    }
  }
  else {
    uVar5 = -param_1;
    if ((long)-param_1 < 0) {
      uVar5 = param_1;
    }
    lVar6 = 0;
    do {
      lVar3 = lVar6;
      acStack_a1[lVar3 + 1] = (char)(uVar5 % param_2) + '0';
      bVar7 = param_2 <= uVar5;
      uVar5 = uVar5 / param_2;
      lVar6 = lVar3 + 1;
    } while (bVar7);
    iVar4 = (int)lVar3 + 1;
    if ((long)param_1 < 0) {
      acStack_a1[(long)iVar4 + 1] = '-';
      iVar4 = (int)lVar3 + 2;
    }
    lVar6 = (long)iVar4;
    acStack_a1[lVar6 + 1] = '\0';
    pvVar2 = malloc((long)(iVar4 + 1));
    if (pvVar2 != (void *)0x0) {
      for (lVar3 = 0; (int)lVar3 < iVar4; lVar3 = lVar3 + 1) {
        *(char *)((long)pvVar2 + lVar3) = acStack_a1[lVar6 - lVar3];
      }
      *(undefined1 *)((long)pvVar2 + lVar6) = 0;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
