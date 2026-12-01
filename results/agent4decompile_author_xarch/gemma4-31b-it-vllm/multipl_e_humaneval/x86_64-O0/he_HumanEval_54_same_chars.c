#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_54_same_chars(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  bool bVar3;
  int local_22c;
  long local_228;
  long local_220;
  char local_218 [256];
  char local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == 0) || (param_2 == 0)) {
    bVar3 = param_1 == param_2;
  }
  else {
    pcVar2 = local_218;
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
    for (local_228 = 0; *(char *)(local_228 + param_1) != '\0'; local_228 = local_228 + 1) {
      local_218[(int)(uint)*(byte *)(local_228 + param_1)] = '\x01';
    }
    for (local_220 = 0; *(char *)(local_220 + param_2) != '\0'; local_220 = local_220 + 1) {
      local_118[(int)(uint)*(byte *)(local_220 + param_2)] = '\x01';
    }
    for (local_22c = 0; local_22c < 0x100; local_22c = local_22c + 1) {
      if (local_218[local_22c] != local_118[local_22c]) {
        bVar3 = false;
        goto LAB_00101288;
      }
    }
    bVar3 = true;
  }
LAB_00101288:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}
