#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_111_histogram(undefined8 *param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  char *pcVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  long in_FS_OFFSET;
  int local_a8 [26];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 != (char *)0x0) {
    piVar9 = local_a8;
    for (lVar5 = 0x1a; lVar5 != 0; lVar5 = lVar5 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
    while( true ) {
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        local_a8[cVar1 + -0x61] = local_a8[cVar1 + -0x61] + 1;
      }
      param_2 = param_2 + 1;
    }
    lVar5 = 0;
    iVar6 = 0;
    do {
      if (iVar6 < local_a8[lVar5]) {
        iVar6 = local_a8[lVar5];
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x1a);
    if (iVar6 != 0) {
      lVar5 = 0;
      iVar8 = 0;
      do {
        if (local_a8[lVar5] == iVar6) {
          iVar8 = iVar8 + 1;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x1a);
      lVar5 = (long)iVar8;
      lVar10 = 0;
      pvVar2 = malloc(lVar5 * 8);
      pvVar3 = malloc(lVar5 * 8);
      iVar8 = 0;
      uVar7 = (long)iVar6;
      do {
        if (local_a8[lVar10] == (int)uVar7) {
          pcVar4 = malloc(2);
          uVar7 = uVar7 & 0xffffffff;
          *pcVar4 = (char)lVar10 + 'a';
          pcVar4[1] = '\0';
          *(char **)((long)pvVar2 + (long)iVar8 * 8) = pcVar4;
          *(long *)((long)pvVar3 + (long)iVar8 * 8) = (long)iVar6;
          iVar8 = iVar8 + 1;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x1a);
      goto LAB_0010124c;
    }
  }
  pvVar2 = (void *)0x0;
  pvVar3 = (void *)0x0;
  lVar5 = 0;
LAB_0010124c:
  *param_1 = pvVar2;
  param_1[1] = pvVar3;
  param_1[2] = lVar5;
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
