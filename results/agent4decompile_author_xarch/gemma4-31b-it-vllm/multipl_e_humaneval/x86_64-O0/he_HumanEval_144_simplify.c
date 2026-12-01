#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_144_simplify(char *param_1,char *param_2)

{
  long in_FS_OFFSET;
  char *local_48;
  longlong local_40;
  longlong local_38;
  long local_30;
  longlong local_28;
  long local_20;
  long local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = strtoll(param_1,&local_48,10);
  local_38 = strtoll(local_48 + 1,(char **)0x0,10);
  local_30 = strtoll(param_2,&local_48,10);
  local_28 = strtoll(local_48 + 1,(char **)0x0,10);
  local_20 = local_40 * local_30;
  local_18 = local_38 * local_28;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)(local_20 % local_18) >> 8),local_20 % local_18 == 0);
}
