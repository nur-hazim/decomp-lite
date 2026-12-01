#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

char* he_HumanEval_27_flip_case(char *param_1)
{
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  char cVar5;
  
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pvVar3 = malloc(sVar2 + 1);
    sVar4 = 0;
    if (pvVar3 == (void *)0x0) {
      return (char *)0x0;
    }
    else {
      for (; sVar4 != sVar2; sVar4 = sVar4 + 1) {
        cVar5 = param_1[sVar4];
        if ((uint8_t)(cVar5 + 0x9f) < 0x1a) {
          cVar5 = cVar5 - 0x20;
        }
        else if ((uint8_t)(cVar5 + 0xbf) < 0x1a) {
          cVar5 = cVar5 + 0x20;
        }
        ((char *)pvVar3)[sVar4] = cVar5;
      }
      ((char *)pvVar3)[sVar4] = 0;
      return (char *)pvVar3;
    }
  }
  return (char *)0x0;
}
