#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t undefined4;

byte seat_person(long param_1)
{
  long lVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = 0;
  bVar3 = 0;
  do {
    lVar1 = 0;
    while (((int)lVar1 < 6 && ((bVar3 ^ 1) != 0))) {
      if (*(int *)(param_1 + lVar1 * 4) == 0) {
        *(undefined4 *)(param_1 + lVar1 * 4) = 1;
        bVar3 = 1;
      }
      lVar1 = lVar1 + 1;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x18;
  } while ((iVar2 < 0x10) && ((bVar3 ^ 1) != 0));
  return bVar3;
}
