#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_154_cycpattern_check(char *param_1,char *param_2)

{
  ulong uVar1;
  size_t sVar2;
  size_t sVar3;
  char *__needle;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_2);
  if (sVar2 != 0) {
    sVar3 = strlen(param_1);
    if (sVar3 < sVar2) {
      return 0;
    }
    __needle = malloc(sVar2 + 1);
    if (__needle == (char *)0x0) {
      return 0;
    }
    sVar3 = sVar2;
    pcVar6 = __needle;
    while( true ) {
      uVar1 = (long)__needle - (long)pcVar6;
      do {
        uVar5 = uVar1;
        pcVar6[uVar5] = param_2[uVar5 % sVar2];
        uVar1 = uVar5 + 1;
      } while (uVar5 + 1 != sVar3);
      __needle[sVar2] = '\0';
      pcVar4 = strstr(param_1,__needle);
      if (pcVar4 != (char *)0x0) break;
      pcVar6 = pcVar6 + -1;
      sVar3 = uVar5 + 2;
      if (pcVar6 == __needle + -sVar2) {
        free(__needle);
        return 0;
      }
    }
    free(__needle);
  }
  return 1;
}
