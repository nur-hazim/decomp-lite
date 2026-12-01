#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_16_count_distinct_characters(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  char acStack_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (byte *)0x0) {
    lVar3 = 0;
  }
  else {
    pcVar4 = acStack_118;
    for (lVar3 = 0x20; lVar3 != 0; lVar3 = lVar3 + -1) {
      *(undefined8 *)pcVar4 = 0;
      pcVar4 = (char *)((long)pcVar4 + 8);
    }
    bVar1 = *param_1;
    if (bVar1 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = 0;
      do {
        param_1 = param_1 + 1;
        bVar2 = bVar1 + 0x20;
        if (0x19 < (byte)(bVar1 + 0xbf)) {
          bVar2 = bVar1;
        }
        if (acStack_118[bVar2] == '\0') {
          acStack_118[(int)(uint)bVar2] = '\x01';
          lVar3 = lVar3 + 1;
        }
        bVar1 = *param_1;
      } while (bVar1 != 0);
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
