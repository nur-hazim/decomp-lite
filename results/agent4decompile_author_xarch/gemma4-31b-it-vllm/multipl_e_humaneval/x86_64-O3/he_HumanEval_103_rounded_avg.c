#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 *
he_HumanEval_103_rounded_avg(undefined4 *param_1,long param_2,long param_3,undefined8 param_4,undefined2 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  char local_b8 [136];
  long local_30;
  
  pcVar6 = local_b8;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = 2;
  if (param_3 < param_2) goto LAB_001011ed;
  uVar3 = (param_2 + param_3) / 2;
  if ((param_2 + param_3 & 1U) == 0) {
    if (uVar3 != 0) goto LAB_00101248;
LAB_00101193:
    local_b8[0] = '0';
    lVar10 = 0;
    param_5 = malloc(4);
    lVar7 = 3;
    iVar9 = 1;
    *param_5 = 0x6230;
LAB_001011bd:
    pcVar6 = local_b8 + lVar10;
    pcVar4 = (char *)(param_5 + 1);
    do {
      cVar1 = *pcVar6;
      pcVar5 = pcVar4 + 1;
      pcVar6 = pcVar6 + -1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar5;
    } while (pcVar5 != (char *)((long)param_5 + (long)iVar9 + 2));
  }
  else {
    if ((uVar3 & 1) != 0) {
      uVar3 = uVar3 + 1;
    }
    if (uVar3 == 0) goto LAB_00101193;
LAB_00101248:
    iVar9 = 0;
    if (-1 < (long)uVar3) {
      do {
        iVar8 = iVar9;
        lVar10 = (long)iVar8;
        iVar9 = iVar8 + 1;
        *pcVar6 = ((byte)uVar3 & 1) + 0x30;
        uVar3 = (long)uVar3 >> 1;
        pcVar6 = pcVar6 + 1;
      } while (uVar3 != 0);
      param_5 = malloc((long)(iVar8 + 4));
      lVar7 = (long)(iVar8 + 3);
      *param_5 = 0x6230;
      goto LAB_001011bd;
    }
    param_5 = malloc(3);
    lVar7 = 2;
    *param_5 = 0x6230;
  }
  *(undefined1 *)((long)param_5 + lVar7) = 0;
  uVar2 = 4;
LAB_001011ed:
  *param_1 = uVar2;
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined2 **)(param_1 + 6) = param_5;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
