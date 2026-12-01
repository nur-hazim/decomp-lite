#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_18_how_many_times(char *param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  size_t __n;
  long lVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    lVar3 = 0;
    __n = strlen(param_2);
    if (__n != 0) {
      cVar1 = *param_1;
      while (cVar1 != '\0') {
        iVar2 = strncmp(param_1, param_2, __n);
        lVar3 = lVar3 + (unsigned long)(iVar2 == 0);
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
    }
    return lVar3;
  }
  return 0;
}
