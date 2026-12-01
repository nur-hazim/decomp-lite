#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_131_digits(ulong param_1)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < (long)param_1) {
    bVar2 = false;
    lVar3 = 1;
    do {
      if ((param_1 & 1) != 0) {
        lVar3 = lVar3 * ((long)param_1 % 10);
        bVar2 = true;
      }
      bVar1 = 9 < (long)param_1;
      param_1 = (long)param_1 / 10;
    } while (bVar1);
    if (!bVar2) {
      lVar3 = 0;
    }
  }
  return lVar3;
}
