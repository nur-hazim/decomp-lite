#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void getBin(uint param_1, long param_2)
{
  long lVar1;
  uint uVar2;
  uint uVar3;
  
  *(char *)(param_2 + 5) = 0;
  lVar1 = 0;
  uVar3 = 0x10;
  do {
    uVar2 = param_1 & uVar3;
    uVar3 = (uint)((int)uVar3 >> 1);
    *(char *)(param_2 + lVar1) = '1' - (uVar2 == 0);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  return;
}
