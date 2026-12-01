#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_111_histogram(undefined8 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  long local_b0;
  undefined8 local_a8;
  long local_40 [2];
  
  local_40[0] = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 != (char *)0x0) {
    plVar3 = &local_a8;
    for (lVar7 = 0xd; lVar7 != 0; lVar7 = lVar7 + -1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    cVar2 = *param_2;
    while (cVar2 != '\0') {
      param_2 = param_2 + 1;
      if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        piVar1 = (int *)((long)&local_a8 + (long)(cVar2 + -0x61) * 4);
        *piVar1 = *piVar1 + 1;
      }
      cVar2 = *param_2;
    }
    iVar8 = 0;
    plVar3 = &local_a8;
    do {
      if (iVar8 < (int)*plVar3) {
        iVar8 = (int)*plVar3;
      }
      if (iVar8 < *(int *)((long)plVar3 + 4)) {
        iVar8 = *(int *)((long)plVar3 + 4);
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != local_40);
    if (iVar8 != 0) {
      iVar9 = 0;
      plVar3 = &local_a8;
      do {
        lVar7 = *plVar3;
        plVar3 = (long *)((long)plVar3 + 4);
        iVar9 = iVar9 + (uint)(iVar8 == (int)lVar7);
      } while (local_40 != plVar3);
      local_b0 = (long)iVar9;
      lVar7 = 0;
      iVar9 = 0;
      pvVar4 = malloc(local_b0 * 8);
      pvVar5 = malloc(local_b0 * 8);
      do {
        while (*(int *)((long)&local_a8 + lVar7 * 4) == iVar8) {
          pcVar6 = malloc(2);
          cVar2 = (char)lVar7;
          lVar7 = lVar7 + 1;
          *pcVar6 = cVar2 + 'a';
          lVar10 = (long)iVar9;
          iVar9 = iVar9 + 1;
          pcVar6[1] = '\0';
          *(char **)((long)pvVar4 + lVar10 * 8) = pcVar6;
          *(long *)((long)pvVar5 + lVar10 * 8) = (long)iVar8;
          if (lVar7 == 0x1a) goto LAB_00101288;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x1a);
      goto LAB_00101288;
    }
  }
  local_b0 = 0;
  pvVar4 = (void *)0x0;
  pvVar5 = (void *)0x0;
LAB_00101288:
  *param_1 = pvVar4;
  param_1[1] = pvVar5;
  param_1[2] = local_b0;
  if (local_40[0] == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
