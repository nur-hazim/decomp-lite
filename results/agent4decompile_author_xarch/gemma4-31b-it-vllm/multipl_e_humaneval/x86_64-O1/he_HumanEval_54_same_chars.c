#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_54_same_chars(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined7 uVar5;
  undefined8 uVar4;
  char *pcVar6;
  long in_FS_OFFSET;
  char local_218 [256];
  char local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = CONCAT71((int7)((ulong)param_4 >> 8),param_1 == (byte *)0x0) & 0xffffffff;
  uVar5 = (undefined7)(uVar3 >> 8);
  bVar2 = (byte)uVar3 | param_2 == (byte *)0x0;
  uVar4 = CONCAT71(uVar5,bVar2);
  if (bVar2 == 0) {
    pcVar6 = local_218;
    for (lVar1 = 0x20; lVar1 != 0; lVar1 = lVar1 + -1) {
      *(undefined8 *)pcVar6 = 0;
      pcVar6 = (char *)((long)pcVar6 + 8);
    }
    pcVar6 = local_118;
    for (lVar1 = 0x20; lVar1 != 0; lVar1 = lVar1 + -1) {
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
      pcVar6[7] = '\0';
      pcVar6 = pcVar6 + 8;
    }
    bVar2 = *param_1;
    while (bVar2 != 0) {
      param_1 = param_1 + 1;
      local_218[bVar2] = '\x01';
      bVar2 = *param_1;
    }
    bVar2 = *param_2;
    while (bVar2 != 0) {
      param_2 = param_2 + 1;
      local_118[bVar2] = '\x01';
      bVar2 = *param_2;
    }
    lVar1 = 0;
    do {
      if (local_218[lVar1] != local_118[lVar1]) goto LAB_001011e6;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x100);
    uVar4 = 1;
  }
  else {
    uVar4 = CONCAT71(uVar5,param_1 == param_2);
  }
LAB_001011e6:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
