#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

// DAT_00102000 is likely a constant or a global variable used as a mask.
// Based on the function name 'matrix_neg' and the XOR operation, 
// it is likely 0xFFFFFFFF to perform a bitwise NOT (negation in some contexts).
uint DAT_00102000 = 0xFFFFFFFF;

void lib3ds_matrix_neg(long param_1)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = DAT_00102000;
  puVar3 = (uint *)((uintptr_t)param_1 + 0x10);
  do {
    puVar2 = puVar3 - 4;
    do {
      *puVar2 = *puVar2 ^ uVar1;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar3);
    puVar3 = puVar3 + 4;
  } while (puVar3 != (uint *)((uintptr_t)param_1 + 0x50));
  return;
}
