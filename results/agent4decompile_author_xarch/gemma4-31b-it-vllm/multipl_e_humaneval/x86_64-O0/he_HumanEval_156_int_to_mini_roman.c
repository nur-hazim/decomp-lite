#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_156_int_to_mini_roman(long param_1)

{
  void *__dest;
  long in_FS_OFFSET;
  long local_50;
  int local_40;
  int local_3c;
  char *local_38;
  char local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = 0;
  local_50 = param_1;
  for (local_3c = 0; local_3c < 0xd; local_3c = local_3c + 1) {
    for (; *(int *)(&DAT_00102020 + (long)local_3c * 4) <= local_50;
        local_50 = local_50 - *(int *)(&DAT_00102020 + (long)local_3c * 4)) {
      local_38 = (&PTR_DAT_00104040)[local_3c];
      while (*local_38 != '\0') {
        local_28[local_40] = *local_38;
        local_40 = local_40 + 1;
        local_38 = local_38 + 1;
      }
    }
  }
  local_28[local_40] = '\0';
  __dest = malloc((long)(local_40 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,local_28,(long)(local_40 + 1));
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __dest;
}
