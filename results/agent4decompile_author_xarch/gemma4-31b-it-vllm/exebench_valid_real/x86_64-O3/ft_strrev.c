#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * ft_strrev(char *param_1)

{
  char cVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 != '\0') {
    sVar2 = strlen(param_1 + 1);
    lVar4 = 0;
    lVar3 = (long)(int)sVar2;
    if (0 < (int)sVar2) {
      do {
        cVar1 = param_1[lVar3];
        param_1[lVar3] = param_1[lVar4];
        lVar3 = lVar3 + -1;
        param_1[lVar4] = cVar1;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < (int)lVar3);
    }
  }
  return param_1;
}
