#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_84_solve(ulong param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  long in_FS_OFFSET;
  char local_68 [72];
  long local_20;
  
  pcVar6 = local_68;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < (long)param_1) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + (int)param_1 + (int)(param_1 / 10) * -10;
      bVar2 = 9 < (long)param_1;
      param_1 = param_1 / 10;
    } while (bVar2);
    if (iVar5 != 0) {
      iVar3 = 0;
      if (iVar5 < 1) {
        pcVar4 = malloc(1);
        pcVar6 = pcVar4;
        if (pcVar4 == (char *)0x0) goto LAB_00101269;
      }
      else {
        do {
          iVar9 = iVar3;
          *pcVar6 = ((byte)iVar5 & 1) + 0x30;
          iVar5 = iVar5 >> 1;
          pcVar6 = pcVar6 + 1;
          iVar3 = iVar9 + 1;
        } while (iVar5 != 0);
        pcVar4 = malloc((long)(iVar9 + 2));
        if (pcVar4 == (char *)0x0) {
LAB_00101269:
          pcVar4 = (char *)0x0;
          goto LAB_00101237;
        }
        pcVar6 = local_68 + iVar9;
        pcVar7 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar8 = pcVar7 + 1;
          pcVar6 = pcVar6 + -1;
          *pcVar7 = cVar1;
          pcVar7 = pcVar8;
        } while (pcVar4 + (iVar9 + 1) != pcVar8);
        pcVar6 = pcVar4 + (iVar9 + 1);
      }
      *pcVar6 = '\0';
      goto LAB_00101237;
    }
  }
  pcVar4 = malloc(2);
  if (pcVar4 != (char *)0x0) {
    pcVar4[0] = '0';
    pcVar4[1] = '\0';
  }
LAB_00101237:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar4;
}
