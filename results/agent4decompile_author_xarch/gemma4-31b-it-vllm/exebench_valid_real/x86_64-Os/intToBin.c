#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void intToBin(uint param_1,long param_2)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(uint *)(param_2 + lVar1 * 4) = param_1 >> 7 & 1;
    lVar1 = lVar1 + 1;
    param_1 = param_1 * 2;
  } while (lVar1 != 8);
  return;
}
