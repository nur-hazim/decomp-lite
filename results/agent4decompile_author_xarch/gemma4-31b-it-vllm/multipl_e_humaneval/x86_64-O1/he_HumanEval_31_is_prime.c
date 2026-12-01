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
  if ((((1 < (long)param_1) && (uVar1 = 1, 3 < (long)param_1)) && (uVar1 = 0, (param_1 & 1) != 0))
     && (uVar1 = 0, param_1 != ((long)param_1 / 3) * 3)) {
    if ((long)param_1 < 0x19) {
      return 1;
    }
    if (param_1 == ((long)param_1 / 5) * 5) {
      return 0;
    }
    if ((long)param_1 % 7 == 0) {
      return 0;
    }
    lVar2 = 5;
    do {
      lVar3 = lVar2 + 6;
      if (lVar3 * lVar3 - param_1 != 0 && (long)param_1 <= lVar3 * lVar3) {
        return 1;
      }
      if ((long)param_1 % lVar3 == 0) {
        return 0;
      }
      lVar4 = lVar2 + 8;
      lVar2 = lVar3;
    } while ((long)param_1 % lVar4 != 0);
    uVar1 = 0;
  }
  return uVar1;
}
