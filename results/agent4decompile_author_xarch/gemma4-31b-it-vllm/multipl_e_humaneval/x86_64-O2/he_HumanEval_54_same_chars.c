#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_54_same_chars(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  char *pcVar4;
  undefined8 in_R10;
  ulong uVar5;
  long in_FS_OFFSET;
  char local_218 [256];
  char local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar2 = param_1 == (byte *)0x0 || param_2 == (byte *)0x0;
  if (bVar2) {
    uVar5 = CONCAT71((int7)((ulong)in_R10 >> 8),param_1 == param_2);
  }
  else {
    uVar5 = CONCAT71((int7)((ulong)param_4 >> 8),bVar2) & 0xffffffff;
    pcVar4 = local_218;
    for (lVar3 = 0x20; lVar3 != 0; lVar3 = lVar3 + -1) {
      *(undefined8 *)pcVar4 = 0;
      pcVar4 = (char *)((long)pcVar4 + 8);
    }
    pcVar4 = local_118;
    for (lVar3 = 0x20; lVar3 != 0; lVar3 = lVar3 + -1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4 = pcVar4 + 8;
    }
    bVar1 = *param_1;
    while (bVar1 != 0) {
      param_1 = param_1 + 1;
      local_218[bVar1] = '\x01';
      bVar1 = *param_1;
    }
    bVar1 = *param_2;
    while (bVar1 != 0) {
      param_2 = param_2 + 1;
      local_118[bVar1] = '\x01';
      bVar1 = *param_2;
    }
    lVar3 = 0;
    do {
      if (local_218[lVar3] != local_118[lVar3]) goto LAB_001011e7;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x100);
    uVar5 = 1;
  }
LAB_001011e7:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar5 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
