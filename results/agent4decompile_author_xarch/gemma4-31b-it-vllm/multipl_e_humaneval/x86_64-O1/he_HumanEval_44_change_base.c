#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_44_change_base(ulong param_1,ulong param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  bool bVar8;
  char local_a8 [136];
  long local_20;
  
  pcVar7 = local_a8;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    puVar1 = malloc(2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x30;
    }
  }
  else {
    uVar2 = -param_1;
    if ((long)-param_1 < 0) {
      uVar2 = param_1;
    }
    iVar6 = 0;
    do {
      iVar5 = iVar6;
      iVar6 = iVar5 + 1;
      *pcVar7 = (char)(uVar2 % param_2) + '0';
      pcVar7 = pcVar7 + 1;
      bVar8 = param_2 <= uVar2;
      uVar2 = uVar2 / param_2;
    } while (bVar8);
    if ((long)param_1 < 0) {
      local_a8[iVar6] = '-';
      iVar6 = iVar5 + 2;
    }
    local_a8[iVar6] = '\0';
    pcVar7 = malloc((long)(iVar6 + 1));
    if (pcVar7 != (char *)0x0) {
      if (0 < iVar6) {
        pcVar4 = local_a8 + iVar6;
        pcVar3 = pcVar7;
        do {
          *pcVar3 = pcVar4[-1];
          pcVar4 = pcVar4 + -1;
          pcVar3 = pcVar3 + 1;
        } while (pcVar4 != local_a8);
      }
      pcVar7[iVar6] = '\0';
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
