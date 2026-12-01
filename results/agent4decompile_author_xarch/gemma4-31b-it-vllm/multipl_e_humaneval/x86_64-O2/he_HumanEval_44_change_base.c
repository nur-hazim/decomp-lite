#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_44_change_base(ulong param_1,ulong param_2)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long in_FS_OFFSET;
  bool bVar10;
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    pcVar2 = malloc(2);
    if (pcVar2 != (char *)0x0) {
      pcVar2[0] = '0';
      pcVar2[1] = '\0';
    }
  }
  else {
    uVar3 = -param_1;
    if ((long)-param_1 < 0) {
      uVar3 = param_1;
    }
    pcVar2 = local_b8;
    iVar8 = 0;
    do {
      iVar7 = iVar8;
      iVar8 = iVar7 + 1;
      *pcVar2 = (char)(uVar3 % param_2) + '0';
      bVar10 = param_2 <= uVar3;
      uVar3 = uVar3 / param_2;
      pcVar2 = pcVar2 + 1;
    } while (bVar10);
    if ((long)param_1 < 0) {
      lVar9 = (long)(iVar7 + 2);
      local_b8[iVar8] = '-';
      local_b8[lVar9] = '\0';
      pcVar2 = malloc((long)(iVar7 + 3));
      iVar7 = iVar8;
    }
    else {
      lVar9 = (long)iVar8;
      local_b8[lVar9] = '\0';
      pcVar2 = malloc((long)(iVar7 + 2));
    }
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar4 = local_b8 + iVar7;
      pcVar5 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar6 = pcVar5 + 1;
        pcVar4 = pcVar4 + -1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar6;
      } while (pcVar2 + lVar9 != pcVar6);
      pcVar2[lVar9] = '\0';
    }
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pcVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
