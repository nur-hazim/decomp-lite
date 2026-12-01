#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void * he_HumanEval_11_string_xor(char *param_1, char *param_2)
{
  size_t sVar1;
  size_t sVar2;
  void *pvVar3;
  
  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      sVar1 = strlen(param_1);
      sVar2 = strlen(param_2);
      if (sVar2 < sVar1) {
        sVar1 = sVar2;
      }
      pvVar3 = malloc(sVar1 + 1);
      if (pvVar3 != (void *)0x0) {
        if (sVar1 != 0) {
          sVar2 = 0;
          do {
            *(char *)((uintptr_t)pvVar3 + sVar2) = (param_1[sVar2] != param_2[sVar2]) + '0';
            sVar2 = sVar2 + 1;
          } while (sVar1 != sVar2);
        }
        *(char *)((uintptr_t)pvVar3 + sVar1) = 0;
      }
    }
    return pvVar3;
  }
  return (void *)0x0;
}
