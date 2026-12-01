#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long * he_HumanEval_12_longest(long *param_1,undefined8 *param_2,ulong param_3)

{
  size_t sVar1;
  void *__dest;
  char *local_78;
  size_t local_70;
  ulong local_68;
  uint uStack_54;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  
  if (param_3 == 0) {
    *param_1 = (ulong)uStack_54 << 0x20;
    param_1[1] = local_50;
    param_1[2] = local_48;
    param_1[3] = local_40;
    param_1[4] = local_38;
    param_1[5] = local_30;
    param_1[6] = local_28;
  }
  else {
    local_78 = (char *)*param_2;
    local_70 = strlen(local_78);
    for (local_68 = 1; local_68 < param_3; local_68 = local_68 + 1) {
      sVar1 = strlen((char *)param_2[local_68]);
      if (local_70 < sVar1) {
        local_78 = (char *)param_2[local_68];
        local_70 = sVar1;
      }
    }
    __dest = malloc(local_70 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,local_78,local_70 + 1);
    }
    *param_1 = CONCAT44(uStack_54,4);
    param_1[1] = local_50;
    param_1[2] = local_48;
    param_1[3] = (long)__dest;
    param_1[4] = local_70;
    param_1[5] = local_30;
    param_1[6] = local_28;
  }
  return param_1;
}
