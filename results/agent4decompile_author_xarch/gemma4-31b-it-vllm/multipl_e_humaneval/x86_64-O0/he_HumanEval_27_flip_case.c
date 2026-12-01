#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_27_flip_case(char *param_1)
{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  unsigned long local_20;
  
  if (param_1 == (char *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    pvVar2 = malloc(sVar3 + 1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      for (local_20 = 0; local_20 < sVar3; local_20 = local_20 + 1) {
        cVar1 = param_1[local_20];
        if ((cVar1 < 'a') || ('z' < cVar1)) {
          if ((cVar1 < 'A') || ('Z' < cVar1)) {
            *(char *)((long)pvVar2 + local_20) = cVar1;
          }
          else {
            *(char *)(local_20 + (long)pvVar2) = cVar1 + ' ';
          }
        }
        else {
          *(char *)(local_20 + (long)pvVar2) = cVar1 + -0x20;
        }
      }
      *(char *)(sVar3 + (long)pvVar2) = 0;
    }
  }
  return pvVar2;
}
