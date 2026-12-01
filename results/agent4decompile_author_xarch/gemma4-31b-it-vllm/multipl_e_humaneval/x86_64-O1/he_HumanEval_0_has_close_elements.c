#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_0_has_close_elements(double param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    if (param_3 == uVar2) {
      return 0;
    }
    uVar1 = uVar2;
    do {
      if ((double)((ulong)(*(double *)(param_2 + -8 + uVar2 * 8) - *(double *)(param_2 + uVar1 * 8))
                  & DAT_00102000) < param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  } while( true );
}
