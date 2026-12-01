#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_78_hex_key(char *param_1)

{
  char cVar1;
  long lVar2;
  
  if (param_1 == (char *)0x0) {
    lVar2 = 0;
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      lVar2 = 0;
    }
    else {
      lVar2 = 0;
      do {
        param_1 = param_1 + 1;
        if ((byte)(cVar1 - 0x32U) < 0x13) {
          lVar2 = (lVar2 + 1) - (ulong)((0x5002bUL >> (cVar1 - 0x32U & 0x3f) & 1) == 0);
        }
        cVar1 = *param_1;
      } while (cVar1 != '\0');
    }
  }
  return lVar2;
}
