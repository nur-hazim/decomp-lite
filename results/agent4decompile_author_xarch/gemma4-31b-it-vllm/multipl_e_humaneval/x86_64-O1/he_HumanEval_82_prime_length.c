#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_82_prime_length(char *param_1)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_1);
  uVar3 = 0;
  if (((1 < sVar2) && (uVar3 = 1, sVar2 != 2)) && (uVar3 = 0, (sVar2 & 1) != 0)) {
    if (sVar2 < 9) {
      uVar3 = 1;
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = sVar2;
      if (sVar2 == (SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) + sVar2 / 3
         ) {
        uVar3 = 0;
      }
      else {
        uVar4 = 3;
        do {
          uVar4 = uVar4 + 2;
          if (sVar2 < uVar4 * uVar4) {
            return 1;
          }
        } while (sVar2 % uVar4 != 0);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
