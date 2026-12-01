#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_51_remove_vowels(char *param_1)
{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  long local_28;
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
      local_28 = 0;
      for (local_20 = 0; local_20 < sVar3; local_20 = local_20 + 1) {
        cVar1 = param_1[local_20];
        if ((((((cVar1 != 'a') && (cVar1 != 'e')) && (cVar1 != 'i')) &&
             ((cVar1 != 'o' && (cVar1 != 'u')))) &&
            ((cVar1 != 'A' && ((cVar1 != 'E' && (cVar1 != 'I')))))) &&
           ((cVar1 != 'O' && (cVar1 != 'U')))) {
          *(char *)((long)pvVar2 + local_28) = cVar1;
          local_28 = local_28 + 1;
        }
      }
      *(char *)((long)pvVar2 + local_28) = 0;
    }
  }
  return pvVar2;
}
