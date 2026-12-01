#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_31_is_prime(ulong param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = 0;
  if ((1 < (long)param_1) && (uVar1 = 1, 3 < (long)param_1)) {
    uVar1 = 0;
    if (((param_1 & 1) != 0) &&
       (0x5555555555555554 < param_1 * -0x5555555555555555 + 0x2aaaaaaaaaaaaaaa)) {
      if ((long)param_1 < 0x19) {
        return 1;
      }
      uVar1 = 0;
      if ((0x3333333333333332 < param_1 * -0x3333333333333333 + 0x1999999999999999) &&
         (0x2492492492492492 < param_1 * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
        lVar2 = 5;
        do {
          lVar3 = lVar2 + 6;
          if (lVar3 * lVar3 - param_1 != 0 && (long)param_1 <= lVar3 * lVar3) {
            return 1;
          }
        } while (((long)param_1 % lVar3 != 0) &&
                (lVar4 = lVar2 + 8, lVar2 = lVar3, (long)param_1 % lVar4 != 0));
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
