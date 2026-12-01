#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_84_solve(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long in_FS_OFFSET;
  char local_68 [72];
  long local_20;
  
  pcVar5 = local_68;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < param_1) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + (int)param_1 + (int)(param_1 / 10) * -10;
      bVar1 = 9 < param_1;
      param_1 = param_1 / 10;
    } while (bVar1);
    if (iVar4 != 0) {
      iVar8 = 0;
      if (iVar4 < 1) {
        pcVar5 = malloc(1);
        if (pcVar5 == (char *)0x0) goto LAB_0010122f;
        iVar8 = 0;
      }
      else {
        do {
          iVar7 = iVar8;
          iVar8 = iVar7 + 1;
          cVar2 = (char)(iVar4 >> 0x1f);
          *pcVar5 = ((char)iVar4 - cVar2 & 1U) + cVar2 + '0';
          pcVar5 = pcVar5 + 1;
          bVar1 = 1 < iVar4;
          iVar4 = iVar4 / 2;
        } while (bVar1);
        pcVar5 = malloc((long)(iVar7 + 2));
        if (pcVar5 == (char *)0x0) goto LAB_0010122f;
        if (0 < iVar8) {
          pcVar9 = local_68 + iVar7;
          pcVar6 = pcVar5;
          do {
            *pcVar6 = *pcVar9;
            pcVar9 = pcVar9 + -1;
            pcVar6 = pcVar6 + 1;
          } while (((int)pcVar6 - (int)pcVar5) + -1 < iVar7);
        }
      }
      pcVar5[iVar8] = '\0';
      goto LAB_0010122f;
    }
  }
  puVar3 = malloc(2);
  if (puVar3 != (undefined2 *)0x0) {
    *puVar3 = 0x30;
  }
LAB_0010122f:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
