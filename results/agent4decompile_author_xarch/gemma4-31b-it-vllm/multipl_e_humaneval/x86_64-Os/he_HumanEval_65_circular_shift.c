#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_65_circular_shift(ulong param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  void *__ptr;
  long lVar5;
  void *pvVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  long in_FS_OFFSET;
  char local_60 [32];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    local_60[0] = '0';
    iVar10 = 1;
  }
  else {
    if (-1 < (long)-param_1) {
      param_1 = -param_1;
    }
    lVar5 = 0;
    do {
      lVar7 = lVar5;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_1;
      pcVar9 = local_60;
      local_60[lVar7] = SUB161(auVar3 % ZEXT816(10),0) + '0';
      bVar2 = 9 < param_1;
      param_1 = param_1 / 10;
      lVar5 = lVar7 + 1;
    } while (bVar2);
    iVar10 = (int)lVar7 + 1;
    pcVar4 = pcVar9 + (iVar10 >> 1);
    pcVar8 = pcVar9 + (int)lVar7;
    for (; pcVar9 != pcVar4; pcVar9 = pcVar9 + 1) {
      cVar1 = *pcVar9;
      *pcVar9 = *pcVar8;
      *pcVar8 = cVar1;
      pcVar8 = pcVar8 + -1;
    }
  }
  __ptr = malloc((long)(iVar10 + 1));
  for (lVar5 = 0; (int)lVar5 < iVar10; lVar5 = lVar5 + 1) {
    *(char *)((long)__ptr + lVar5) = local_60[lVar5];
  }
  lVar5 = (long)iVar10;
  *(undefined1 *)((long)__ptr + lVar5) = 0;
  pvVar6 = malloc((long)(iVar10 + 1));
  if (lVar5 < param_2) {
    for (lVar7 = 0; (int)lVar7 < iVar10; lVar7 = lVar7 + 1) {
      *(undefined1 *)((long)pvVar6 + lVar7) = ((undefined1 *)((long)__ptr + lVar5))[-1 - lVar7];
    }
  }
  else {
    param_2 = param_2 % lVar5;
    for (lVar7 = 0; (int)lVar7 < (int)param_2; lVar7 = lVar7 + 1) {
      *(undefined1 *)((long)pvVar6 + lVar7) =
           *(undefined1 *)((long)__ptr + lVar7 + (lVar5 - param_2));
    }
    for (lVar7 = 0; (int)lVar7 < iVar10 - (int)param_2; lVar7 = lVar7 + 1) {
      *(undefined1 *)((long)pvVar6 + lVar7 + param_2) = *(undefined1 *)((long)__ptr + lVar7);
    }
  }
  *(undefined1 *)((long)pvVar6 + lVar5) = 0;
  free(__ptr);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar6;
}
