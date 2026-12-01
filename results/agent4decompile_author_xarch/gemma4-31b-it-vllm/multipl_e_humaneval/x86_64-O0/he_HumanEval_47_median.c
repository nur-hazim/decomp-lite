#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double he_HumanEval_47_median(void *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *__dest;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_2 == 0) {
    local_28 = 0.0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      local_28 = 0.0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      for (local_38 = 1; local_38 < param_2; local_38 = local_38 + 1) {
        lVar1 = *(long *)((long)__dest + local_38 * 8);
        uVar2 = local_38;
        while ((local_30 = uVar2 - 1, -1 < (long)local_30 &&
               (lVar1 < *(long *)((long)__dest + local_30 * 8)))) {
          *(undefined8 *)((long)__dest + uVar2 * 8) = *(undefined8 *)((long)__dest + local_30 * 8);
          uVar2 = local_30;
        }
        *(long *)(uVar2 * 8 + (long)__dest) = lVar1;
      }
      if ((param_2 & 1) == 0) {
        local_28 = ((double)*(long *)((long)__dest + (param_2 >> 1) * 8) +
                   (double)*(long *)((long)__dest + (param_2 >> 1) * 8 + -8)) / DAT_00102000;
      }
      else {
        local_28 = (double)*(long *)((long)__dest + (param_2 >> 1) * 8);
      }
      free(__dest);
    }
  }
  return local_28;
}
