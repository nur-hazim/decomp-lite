#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_16_count_distinct_characters(byte *param_1)

{
  byte bVar1;
  long lVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  char local_110 [256];
  long local_10;
  
  lVar2 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != (byte *)0x0) {
    pcVar3 = local_110;
    for (lVar2 = 0x40; lVar2 != 0; lVar2 = lVar2 + -1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar3 + 4;
    }
    lVar2 = 0;
    for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
      if ((byte)(bVar1 + 0xbf) < 0x1a) {
        bVar1 = bVar1 + 0x20;
      }
      if (local_110[bVar1] == '\0') {
        local_110[bVar1] = '\x01';
        lVar2 = lVar2 + 1;
      }
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}
