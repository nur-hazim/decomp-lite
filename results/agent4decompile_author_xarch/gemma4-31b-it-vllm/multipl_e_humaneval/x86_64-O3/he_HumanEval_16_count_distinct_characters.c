#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_16_count_distinct_characters(byte *param_1)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  char *pcVar4;
  byte *pbVar5;
  long in_FS_OFFSET;
  char acStack_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != (byte *)0x0) {
    pcVar4 = acStack_118;
    for (lVar2 = 0x20; lVar2 != 0; lVar2 = lVar2 + -1) {
      *(undefined8 *)pcVar4 = 0;
      pcVar4 = (char *)((long)pcVar4 + 8);
    }
    bVar3 = *param_1;
    if (bVar3 != 0) {
      lVar2 = 0;
      pbVar5 = param_1 + 1;
      do {
        while( true ) {
          bVar1 = bVar3 + 0x20;
          if (0x19 < (byte)(bVar3 + 0xbf)) {
            bVar1 = bVar3;
          }
          if (acStack_118[bVar1] != '\0') break;
          acStack_118[bVar1] = '\x01';
          lVar2 = lVar2 + 1;
          bVar3 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          if (bVar3 == 0) goto LAB_00101189;
        }
        bVar3 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar3 != 0);
      goto LAB_00101189;
    }
  }
  lVar2 = 0;
LAB_00101189:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}
