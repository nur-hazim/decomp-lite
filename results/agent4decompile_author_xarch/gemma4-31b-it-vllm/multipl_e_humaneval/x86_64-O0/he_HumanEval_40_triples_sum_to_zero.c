#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char he_HumanEval_40_triples_sum_to_zero(void *param_1,ulong param_2)

{
  undefined8 uVar1;
  void *__dest;
  long lVar2;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (param_2 < 3) {
    local_59 = '\0';
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      local_59 = '\0';
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      for (local_58 = 0; local_58 < param_2 - 1; local_58 = local_58 + 1) {
        local_50 = local_58;
        local_48 = local_58;
        while (local_48 = local_48 + 1, local_48 < param_2) {
          if (*(long *)((long)__dest + local_48 * 8) < *(long *)((long)__dest + local_50 * 8)) {
            local_50 = local_48;
          }
        }
        uVar1 = *(undefined8 *)((long)__dest + local_50 * 8);
        *(undefined8 *)((long)__dest + local_50 * 8) = *(undefined8 *)((long)__dest + local_58 * 8);
        *(undefined8 *)(local_58 * 8 + (long)__dest) = uVar1;
      }
      local_59 = '\0';
      for (local_40 = 0; local_40 < param_2 - 2; local_40 = local_40 + 1) {
        local_38 = local_40 + 1;
        local_30 = param_2 - 1;
        while (local_38 < local_30) {
          lVar2 = *(long *)((long)__dest + local_30 * 8) +
                  *(long *)((long)__dest + local_40 * 8) + *(long *)((long)__dest + local_38 * 8);
          if (lVar2 == 0) {
            local_59 = '\x01';
            break;
          }
          if (lVar2 < 0) {
            local_38 = local_38 + 1;
          }
          else {
            local_30 = local_30 - 1;
          }
        }
        if (local_59 != '\0') break;
      }
      free(__dest);
    }
  }
  return local_59;
}
