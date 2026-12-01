#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_66_digitSum(char *param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 != (char *)0x0) {
    while( true ) {
      cVar1 = *param_1;
      if (cVar1 == '\0') break;
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        lVar2 = lVar2 + cVar1;
      }
      param_1 = param_1 + 1;
    }
  }
  return lVar2;
}
