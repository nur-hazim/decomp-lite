#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_80_is_happy(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  size_t sVar5;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar5 = strlen(param_1);
  if (sVar5 < 3) {
    return 0;
  }
  pcVar3 = param_1 + (sVar5 - 2);
  do {
    if (param_1 == pcVar3) {
      return 1;
    }
    cVar4 = *param_1;
    pcVar1 = param_1 + 1;
    if (cVar4 == *pcVar1) {
      return 0;
    }
    pcVar2 = param_1 + 2;
    param_1 = param_1 + 1;
    if (*pcVar1 == *pcVar2) {
      return 0;
    }
  } while (cVar4 != *pcVar2);
  return 0;
}
