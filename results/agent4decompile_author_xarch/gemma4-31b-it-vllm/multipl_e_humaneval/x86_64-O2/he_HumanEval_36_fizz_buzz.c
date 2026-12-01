#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_36_fizz_buzz(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = 0;
  lVar3 = 0;
  if (0 < (long)param_1) {
    while (uVar4 = uVar4 + 1, param_1 != uVar4) {
      while ((uVar1 = uVar4, uVar4 * 0x2e8ba2e8ba2e8ba3 < 0x1745d1745d1745d2 ||
             (uVar4 * 0x4ec4ec4ec4ec4ec5 < 0x13b13b13b13b13b2))) {
        do {
          uVar2 = uVar1 / 10;
          lVar3 = lVar3 + (ulong)(uVar1 % 10 == 7);
          uVar1 = uVar2;
        } while (uVar2 != 0);
        uVar4 = uVar4 + 1;
        if (param_1 == uVar4) {
          return lVar3;
        }
      }
    }
  }
  return lVar3;
}
