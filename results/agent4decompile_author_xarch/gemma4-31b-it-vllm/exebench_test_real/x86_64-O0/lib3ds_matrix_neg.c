#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint32_t uint;

extern uint32_t DAT_00102000;

void lib3ds_matrix_neg(long param_1)
{
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      *(uint *)((long)local_c * 0x10 + param_1 + (long)local_10 * 4) =
           *(uint *)((long)local_c * 0x10 + param_1 + (long)local_10 * 4) ^ DAT_00102000;
    }
  }
  return;
}
