#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_67_fruit_distribution(char *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  long in_FS_OFFSET;
  char *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = strtoll(param_1,&local_28,10);
  cVar2 = *local_28;
  while ((9 < (byte)(cVar2 - 0x30U) && (cVar2 != '\0'))) {
    pcVar1 = local_28 + 1;
    local_28 = local_28 + 1;
    cVar2 = *pcVar1;
  }
  lVar4 = strtoll(local_28,(char **)0x0,10);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2 - (lVar3 + lVar4);
}
