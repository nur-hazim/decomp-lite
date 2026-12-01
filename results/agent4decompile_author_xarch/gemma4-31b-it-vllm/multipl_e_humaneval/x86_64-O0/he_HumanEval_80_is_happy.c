#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_80_is_happy(char *param_1)

{
  undefined8 uVar1;
  size_t sVar2;
  ulong local_18;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    if (sVar2 < 3) {
      uVar1 = 0;
    }
    else {
      for (local_18 = 0; local_18 <= sVar2 - 3; local_18 = local_18 + 1) {
        if (((param_1[local_18] == param_1[local_18 + 1]) ||
            (param_1[local_18] == param_1[local_18 + 2])) ||
           (param_1[local_18 + 1] == param_1[local_18 + 2])) {
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}
