#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_48_is_palindrome(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  uVar3 = 1;
  if ((sVar1 != 0) && (sVar1 >> 1 != 0)) {
    pcVar2 = param_1 + (sVar1 - 1);
    pcVar4 = param_1 + (sVar1 >> 1);
    while (*param_1 == *pcVar2) {
      param_1 = param_1 + 1;
      pcVar2 = pcVar2 + -1;
      if (param_1 == pcVar4) {
        return 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
