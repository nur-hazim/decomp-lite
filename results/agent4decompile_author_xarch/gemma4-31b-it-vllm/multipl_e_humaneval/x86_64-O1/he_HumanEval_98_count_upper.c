#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_98_count_upper(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  long lVar3;
  
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    if (sVar2 == 0) {
      lVar3 = 0;
    }
    else {
      pcVar1 = param_1 + (sVar2 - 1 & 0xfffffffffffffffe) + 2;
      lVar3 = 0;
      do {
        if ((byte)(*param_1 + 0xbfU) < 0x15) {
          lVar3 = (lVar3 + 1) - (ulong)((0x104111UL >> (*param_1 + 0xbfU & 0x3f) & 1) == 0);
        }
        param_1 = param_1 + 2;
      } while (param_1 != pcVar1);
    }
    return lVar3;
  }
  return 0;
}
