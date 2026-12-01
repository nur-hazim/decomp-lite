#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_48_is_palindrome(char *param_1)

{
  size_t sVar1;
  ulong uVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  if ((sVar1 != 0) && (1 < sVar1)) {
    pcVar3 = param_1 + (sVar1 - 1);
    uVar2 = 0;
    do {
      if (param_1[uVar2] != *pcVar3) {
        return 0;
      }
      uVar2 = uVar2 + 1;
      pcVar3 = pcVar3 + -1;
    } while (uVar2 < sVar1 >> 1);
  }
  return 1;
}
