#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_67_fruit_distribution(char *param_1,long param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  long in_FS_OFFSET;
  char *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = strtoll(param_1,&local_28,10);
  cVar1 = *local_28;
  while ((9 < (byte)(cVar1 - 0x30U) && (cVar1 != '\0'))) {
    local_28 = local_28 + 1;
    cVar1 = *local_28;
  }
  lVar3 = strtoll(local_28,(char **)0x0,10);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2 - (lVar2 + lVar3);
}
