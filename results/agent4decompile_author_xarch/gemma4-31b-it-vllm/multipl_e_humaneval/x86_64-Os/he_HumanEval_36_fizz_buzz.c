#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_36_fizz_buzz(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  for (lVar1 = 0; lVar1 < param_1; lVar1 = lVar1 + 1) {
    lVar2 = lVar1;
    if ((lVar1 % 0xb == 0) || (lVar1 % 0xd == 0)) {
      for (; lVar2 != 0; lVar2 = lVar2 / 10) {
        if (lVar2 % 10 == 7) {
          lVar3 = lVar3 + 1;
        }
      }
    }
  }
  return lVar3;
}
