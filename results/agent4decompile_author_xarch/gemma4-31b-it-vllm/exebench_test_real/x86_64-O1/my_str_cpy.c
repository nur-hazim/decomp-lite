#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long my_str_cpy(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar2 = 0;
    do {
      cVar1 = *(char *)(param_2 + lVar2);
      *(char *)(param_1 + lVar2) = cVar1;
      lVar2 = lVar2 + 1;
    } while (cVar1 != '\0');
    return param_1;
  }
  return 0;
}
