#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_69_search(void *param_1,ulong param_2)

{
  long lVar1;
  void *__dest;
  long local_30;
  ulong local_28;
  long local_20;
  
  if ((param_2 == 0) || (param_1 == (void *)0x0)) {
    local_30 = -1;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      local_30 = -1;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      qsort(__dest,param_2,8,FUN_00101179);
      local_30 = -1;
      local_28 = 0;
      while (local_28 < param_2) {
        lVar1 = *(long *)((long)__dest + local_28 * 8);
        local_20 = 0;
        for (; (local_28 < param_2 && (lVar1 == *(long *)((long)__dest + local_28 * 8)));
            local_28 = local_28 + 1) {
          local_20 = local_20 + 1;
        }
        if (((0 < lVar1) && (lVar1 <= local_20)) && (local_30 < lVar1)) {
          local_30 = lVar1;
        }
      }
      free(__dest);
    }
  }
  return local_30;
}
