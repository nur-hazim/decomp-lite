#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_18_how_many_times(char *param_1, char *param_2)
{
  int iVar1;
  size_t __n;
  long lVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    lVar2 = 0;
  }
  else {
    __n = strlen(param_2);
    lVar2 = 0;
    if (__n != 0) {
      if (*param_1 == '\0') {
        lVar2 = 0;
      }
      else {
        do {
          iVar1 = strncmp(param_1, param_2, __n);
          lVar2 = lVar2 + (unsigned long)(iVar1 == 0);
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
      }
    }
  }
  return lVar2;
}
