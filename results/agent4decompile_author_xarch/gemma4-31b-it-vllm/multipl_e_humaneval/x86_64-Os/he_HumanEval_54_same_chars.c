#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_54_same_chars(byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  char local_210 [256];
  char local_110 [256];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar3 = param_1 == (byte *)0x0 || param_2 == (byte *)0x0;
  if (param_1 == (byte *)0x0 || param_2 == (byte *)0x0) {
    bVar3 = param_1 == param_2;
  }
  else {
    pcVar4 = local_210;
    for (lVar2 = 0x40; lVar2 != 0; lVar2 = lVar2 + -1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    pcVar4 = local_110;
    for (lVar2 = 0x40; lVar2 != 0; lVar2 = lVar2 + -1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    while( true ) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if (bVar1 == 0) break;
      local_210[bVar1] = '\x01';
    }
    while( true ) {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      if (bVar1 == 0) break;
      local_110[bVar1] = '\x01';
    }
    lVar2 = 0;
    do {
      if (local_210[lVar2] != local_110[lVar2]) goto LAB_001011c0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x100);
    bVar3 = true;
  }
LAB_001011c0:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
