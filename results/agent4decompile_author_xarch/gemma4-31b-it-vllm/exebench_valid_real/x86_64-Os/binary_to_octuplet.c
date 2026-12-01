#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

void binary_to_octuplet(long param_1, byte param_2)
{
  long lVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  lVar1 = 7;
  bVar3 = 1;
  do {
    bVar2 = param_2 & bVar3;
    bVar3 = bVar3 * 2;
    *(char *)(param_1 + lVar1) = '1' - (bVar2 == 0);
    bVar4 = lVar1 != 0;
    lVar1 = lVar1 - 1;
  } while (bVar4);
  return;
}
