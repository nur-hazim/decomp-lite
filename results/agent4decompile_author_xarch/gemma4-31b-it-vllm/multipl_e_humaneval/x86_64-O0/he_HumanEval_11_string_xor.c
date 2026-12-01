#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_11_string_xor(char *param_1, char *param_2)
{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  unsigned char uVar4;
  unsigned long local_30;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    sVar3 = strlen(param_2);
    if (sVar3 <= sVar2) {
      sVar2 = sVar3;
    }
    pvVar1 = malloc(sVar2 + 1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      for (local_30 = 0; local_30 < sVar2; local_30 = local_30 + 1) {
        if (param_1[local_30] == param_2[local_30]) {
          uVar4 = 0x30;
        }
        else {
          uVar4 = 0x31;
        }
        *(unsigned char *)((unsigned char *)pvVar1 + local_30) = uVar4;
      }
      *(unsigned char *)((unsigned char *)pvVar1 + sVar2) = 0;
    }
  }
  return pvVar1;
}
