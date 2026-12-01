#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_24_largest_divisor(ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (1 < (long)param_1) {
    if ((long)param_1 < 4) {
      uVar2 = 1;
    }
    else {
      if ((param_1 & 1) == 0) {
        lVar1 = 2;
      }
      else {
        lVar1 = 2;
        do {
          lVar1 = lVar1 + 1;
          if (lVar1 * lVar1 - param_1 != 0 && (long)param_1 <= lVar1 * lVar1) {
            return (ulong)((uint)param_1 & 1);
          }
        } while ((long)param_1 % lVar1 != 0);
      }
      uVar2 = (long)param_1 / lVar1;
    }
  }
  return uVar2;
}
