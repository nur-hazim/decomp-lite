#include <stdint.h>

typedef uint32_t uint;

// DAT_00102000 is likely a constant used for negation/bit-flipping in this context.
// In many 3DS matrix operations, this represents a mask or a specific constant.
// Since the original value is missing, we define it as an external or static variable.
static uint DAT_00102000 = 0xFFFFFFFF;

void lib3ds_matrix_neg(uint *param_1)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = DAT_00102000;
  puVar2 = param_1;
  do {
    puVar3 = puVar2 + 4;
    *puVar2 = *puVar2 ^ uVar1;
    puVar2[1] = puVar2[1] ^ uVar1;
    puVar2[2] = puVar2[2] ^ uVar1;
    puVar2[3] = puVar2[3] ^ uVar1;
    puVar2 = puVar3;
  } while (param_1 + 0x10 != puVar3);
  return;
}
