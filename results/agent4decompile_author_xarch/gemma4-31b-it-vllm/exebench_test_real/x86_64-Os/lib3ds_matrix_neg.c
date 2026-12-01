#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

static uint DAT_00102000 = 0;

void lib3ds_matrix_neg(long param_1)
{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = DAT_00102000;
  lVar1 = param_1 + 0x40;
  do {
    lVar3 = 0;
    do {
      *(uint *)(param_1 + lVar3 * 4) = *(uint *)(param_1 + lVar3 * 4) ^ uVar2;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 4);
    param_1 = param_1 + 0x10;
  } while (param_1 != lVar1);
  return;
}
