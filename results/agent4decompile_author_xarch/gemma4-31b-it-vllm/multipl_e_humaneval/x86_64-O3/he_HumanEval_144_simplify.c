#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_144_simplify(char *param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  long in_FS_OFFSET;
  char *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = strtoll(param_1,&local_38,10);
  lVar2 = strtoll(local_38 + 1,(char **)0x0,10);
  lVar3 = strtoll(param_2,&local_38,10);
  lVar4 = strtoll(local_38 + 1,(char **)0x0,10);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return CONCAT71((int7)((ulong)((lVar1 * lVar3) / (lVar4 * lVar2)) >> 8),
                    (lVar1 * lVar3) % (lVar4 * lVar2) == 0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
