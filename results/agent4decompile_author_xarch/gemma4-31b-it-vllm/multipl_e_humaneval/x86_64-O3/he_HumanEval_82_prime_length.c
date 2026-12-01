#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_82_prime_length(char *param_1)

{
  size_t sVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  uVar2 = 0;
  if (((1 < sVar1) && (uVar2 = 1, sVar1 != 2)) && (uVar2 = 0, (sVar1 & 1) != 0)) {
    if (8 < sVar1) {
      if (sVar1 * -0x5555555555555555 < 0x5555555555555556) {
        return 0;
      }
      uVar3 = 3;
      while (uVar3 = uVar3 + 2, uVar3 * uVar3 <= sVar1) {
        if (sVar1 % uVar3 == 0) {
          return 0;
        }
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
