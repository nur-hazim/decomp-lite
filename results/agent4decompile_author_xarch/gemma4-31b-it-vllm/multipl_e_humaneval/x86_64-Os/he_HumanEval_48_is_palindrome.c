#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_48_is_palindrome(char *param_1)

{
  size_t sVar1;
  undefined8 extraout_RDX;
  ulong uVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  uVar2 = CONCAT71((int7)((ulong)extraout_RDX >> 8),1);
  if (sVar1 != 0) {
    for (uVar2 = 0; sVar1 >> 1 != uVar2; uVar2 = uVar2 + 1) {
      if (param_1[uVar2] != param_1[(-1 - uVar2) + sVar1]) {
        uVar2 = 0;
        goto LAB_00101160;
      }
    }
    uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
  }
LAB_00101160:
  return uVar2 & 0xffffffff;
}
