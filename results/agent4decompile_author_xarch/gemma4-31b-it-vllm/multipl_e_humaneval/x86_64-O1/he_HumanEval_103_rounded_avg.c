#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 *
he_HumanEval_103_rounded_avg(undefined4 *param_1,long param_2,long param_3,undefined8 param_4,undefined1 *param_5)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  int iVar10;
  long in_FS_OFFSET;
  undefined8 uStack_b0;
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = 2;
  if (param_3 < param_2) goto LAB_0010125d;
  uVar9 = param_2 + param_3;
  if ((uVar9 & 1) == 0) {
    lVar5 = (long)uVar9 / 2;
  }
  else {
    lVar5 = ((long)uVar9 / 2 + 1U) - (ulong)(((long)uVar9 / 2 & 1U) == 0);
  }
  if (lVar5 == 0) {
    local_a8[0] = '0';
    uStack_b0 = 0x10121e;
    param_5 = malloc(4);
    *param_5 = 0x30;
    param_5[1] = 0x62;
    iVar10 = 1;
LAB_0010122d:
    pcVar6 = local_a8 + iVar10;
    pcVar8 = param_5 + 2;
    do {
      *pcVar8 = pcVar6[-1];
      pcVar6 = pcVar6 + -1;
      pcVar8 = pcVar8 + 1;
    } while (pcVar6 != local_a8);
  }
  else {
    lVar3 = 1;
    if (lVar5 < 1) {
      uStack_b0 = 0x1012b7;
      param_5 = malloc(3);
      *param_5 = 0x30;
      param_5[1] = 0x62;
      iVar10 = 0;
    }
    else {
      do {
        lVar7 = lVar3;
        cVar2 = (char)(lVar5 >> 0x3f);
        local_a8[lVar7 + -1] = ((char)lVar5 - cVar2 & 1U) + cVar2 + '0';
        bVar1 = 1 < lVar5;
        lVar5 = lVar5 / 2;
        lVar3 = lVar7 + 1;
      } while (bVar1);
      iVar10 = (int)lVar7;
      uStack_b0 = 0x1011df;
      param_5 = malloc((long)(iVar10 + 3));
      *param_5 = 0x30;
      param_5[1] = 0x62;
      if (0 < iVar10) goto LAB_0010122d;
    }
  }
  param_5[iVar10 + 2] = 0;
  uVar4 = 4;
LAB_0010125d:
  *param_1 = uVar4;
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined1 **)(param_1 + 6) = param_5;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    uStack_b0 = 0x1012cd;
    __stack_chk_fail();
  }
  return param_1;
}
