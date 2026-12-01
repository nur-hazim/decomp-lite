#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_27_flip_case(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  char cVar4;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar1 = strlen(param_1);
  pvVar2 = malloc(sVar1 + 1);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  sVar3 = 0;
  if (sVar1 != 0) {
    do {
      while (cVar4 = param_1[sVar3], (byte)(cVar4 + 0x9fU) < 0x1a) {
        *(char *)((long)pvVar2 + sVar3) = cVar4 + -0x20;
        sVar3 = sVar3 + 1;
        if (sVar1 == sVar3) goto LAB_001011ae;
      }
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        cVar4 = cVar4 + ' ';
      }
      *(char *)((long)pvVar2 + sVar3) = cVar4;
      sVar3 = sVar3 + 1;
    } while (sVar1 != sVar3);
  }
LAB_001011ae:
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  return pvVar2;
}
