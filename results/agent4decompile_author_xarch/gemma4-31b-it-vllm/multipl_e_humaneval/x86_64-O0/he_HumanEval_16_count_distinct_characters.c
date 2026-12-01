#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_16_count_distinct_characters(long param_1)

{
  long lVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  byte local_129;
  long local_128;
  long local_120;
  char local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    local_128 = 0;
  }
  else {
    pcVar2 = local_118;
    for (lVar1 = 0x20; lVar1 != 0; lVar1 = lVar1 + -1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2 = pcVar2 + 8;
    }
    local_128 = 0;
    for (local_120 = 0; *(char *)(local_120 + param_1) != '\0'; local_120 = local_120 + 1) {
      local_129 = *(byte *)(local_120 + param_1);
      if ((0x40 < local_129) && (local_129 < 0x5b)) {
        local_129 = local_129 + 0x20;
      }
      if (local_118[(int)(uint)local_129] != '\x01') {
        local_118[(int)(uint)local_129] = '\x01';
        local_128 = local_128 + 1;
      }
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_128;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
