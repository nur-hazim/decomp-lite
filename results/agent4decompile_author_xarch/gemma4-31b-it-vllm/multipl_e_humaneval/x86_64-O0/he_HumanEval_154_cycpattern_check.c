#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_154_cycpattern_check(char *param_1,char *param_2)

{
  undefined8 uVar1;
  size_t sVar2;
  size_t sVar3;
  char *__needle;
  char *pcVar4;
  ulong local_30;
  ulong local_28;
  
  if ((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) {
    uVar1 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    sVar3 = strlen(param_2);
    if (sVar3 == 0) {
      uVar1 = 1;
    }
    else if (sVar2 < sVar3) {
      uVar1 = 0;
    }
    else {
      __needle = malloc(sVar3 + 1);
      if (__needle == (char *)0x0) {
        uVar1 = 0;
      }
      else {
        for (local_30 = 0; local_30 < sVar3; local_30 = local_30 + 1) {
          for (local_28 = 0; local_28 < sVar3; local_28 = local_28 + 1) {
            __needle[local_28] = param_2[(local_28 + local_30) % sVar3];
          }
          __needle[sVar3] = '\0';
          pcVar4 = strstr(param_1,__needle);
          if (pcVar4 != (char *)0x0) {
            free(__needle);
            return 1;
          }
        }
        free(__needle);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
