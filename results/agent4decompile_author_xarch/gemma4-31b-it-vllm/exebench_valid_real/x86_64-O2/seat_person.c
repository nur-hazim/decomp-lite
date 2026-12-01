#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t undefined8;

undefined8 seat_person(long param_1)
{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1 + 0x180;
  do {
    lVar2 = 0;
    do {
      if (*(int *)(param_1 + lVar2 * 4) == 0) {
        *(undefined4 *)(param_1 + (long)(int)lVar2 * 4) = 1;
        return 1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 6);
    param_1 = param_1 + 0x18;
  } while (lVar1 != param_1);
  return 0;
}
