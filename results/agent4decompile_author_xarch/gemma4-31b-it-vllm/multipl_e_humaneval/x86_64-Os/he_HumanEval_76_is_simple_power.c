#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_76_is_simple_power(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  
  uVar2 = CONCAT71((int7)((ulong)param_3 >> 8),1);
  if (param_1 == 1) goto LAB_00101145;
  if (param_2 == 0) {
    bVar3 = param_1 == 0;
  }
  else {
    uVar2 = 0;
    if (param_2 == 1) goto LAB_00101145;
    if (param_2 != -1) {
      uVar2 = 0;
      if (param_1 != 0) {
        do {
          lVar1 = param_1 / param_2;
          if (param_1 % param_2 != 0) {
            uVar2 = 0;
            goto LAB_00101145;
          }
          param_1 = lVar1;
        } while (lVar1 != 1);
        uVar2 = 1;
      }
      goto LAB_00101145;
    }
    bVar3 = param_1 == -1;
  }
  uVar2 = CONCAT71((int7)(uVar2 >> 8),bVar3);
LAB_00101145:
  return uVar2 & 0xffffffff;
}
