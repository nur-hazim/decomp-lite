#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_67_fruit_distribution(char *param_1,long param_2)

{
  longlong lVar1;
  longlong lVar2;
  long in_FS_OFFSET;
  char *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = strtoll(param_1,&local_28,10);
  for (; (9 < (byte)(*local_28 - 0x30U) && (*local_28 != '\0')); local_28 = local_28 + 1) {
  }
  lVar2 = strtoll(local_28,(char **)0x0,10);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2 - (lVar1 + lVar2);
}
