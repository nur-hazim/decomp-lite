#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_111_histogram(undefined8 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  void *pvVar5;
  void *pvVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long in_FS_OFFSET;
  long local_b0;
  long local_a8 [13];
  long local_40 [2];
  
  local_40[0] = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == (char *)0x0) {
    local_b0 = 0;
    pvVar6 = (void *)0x0;
    pvVar5 = (void *)0x0;
  }
  else {
    plVar9 = local_a8;
    for (lVar8 = 0xd; lVar8 != 0; lVar8 = lVar8 + -1) {
      *plVar9 = 0;
      plVar9 = plVar9 + 1;
    }
    cVar2 = *param_2;
    while (cVar2 != '\0') {
      param_2 = param_2 + 1;
      if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        piVar1 = (int *)((long)local_a8 + (long)(cVar2 + -0x61) * 4);
        *piVar1 = *piVar1 + 1;
      }
      cVar2 = *param_2;
    }
    plVar9 = local_a8;
    iVar10 = 0;
    plVar4 = plVar9;
    do {
      if (iVar10 < (int)*plVar4) {
        iVar10 = (int)*plVar4;
      }
      plVar4 = (long *)((long)plVar4 + 4);
    } while (local_40 != plVar4);
    if (iVar10 == 0) {
      pvVar5 = (void *)0x0;
      pvVar6 = (void *)0x0;
      local_b0 = 0;
    }
    else {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + (uint)(iVar10 == (int)*plVar9);
        plVar9 = (long *)((long)plVar9 + 4);
      } while (plVar9 != local_40);
      local_b0 = (long)iVar3;
      pvVar5 = malloc(local_b0 * 8);
      pvVar6 = malloc(local_b0 * 8);
      lVar8 = 0;
      iVar3 = 0;
      do {
        if (iVar10 == *(int *)((long)local_a8 + lVar8 * 4)) {
          pcVar7 = malloc(2);
          *pcVar7 = (char)lVar8 + 'a';
          pcVar7[1] = '\0';
          *(char **)((long)pvVar5 + (long)iVar3 * 8) = pcVar7;
          *(long *)((long)pvVar6 + (long)iVar3 * 8) = (long)iVar10;
          iVar3 = iVar3 + 1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x1a);
    }
  }
  *param_1 = pvVar5;
  param_1[1] = pvVar6;
  param_1[2] = local_b0;
  if (local_40[0] == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
