#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint16_t undefined2;

void bin(long param_1, uint param_2)
{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  lVar1 = 7;
  uVar3 = 1;
  do {
    uVar2 = param_2 & uVar3;
    uVar3 = uVar3 * 2;
    *(char *)(param_1 + lVar1) = '1' - (uVar2 == 0);
    bVar4 = lVar1 != 0;
    lVar1 = lVar1 - 1;
  } while (bVar4);
  *(undefined2 *)(param_1 + 8) = 0x20;
  return;
}
