#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

char* he_HumanEval_51_remove_vowels(char *param_1)
{
  size_t sVar2;
  char *pvVar3;
  size_t sVar4;
  long lVar5;
  uint32_t uVar6;
  
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pvVar3 = (char *)malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) {
      return (char *)0x0;
    }
    else {
      lVar5 = 0;
      for (sVar4 = 0; sVar4 != sVar2; sVar4 = sVar4 + 1) {
        uVar6 = (uint8_t)param_1[sVar4] - 0x41;
        if ((0x34 < (uint8_t)uVar6) || ((0xffefbeeeffefbeeeULL >> ((uint64_t)uVar6 & 0x3f) & 1) != 0)) {
          pvVar3[lVar5] = param_1[sVar4];
          lVar5 = lVar5 + 1;
        }
      }
      pvVar3[lVar5] = 0;
      return pvVar3;
    }
  }
  return (char *)0x0;
}
