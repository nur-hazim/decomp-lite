#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void TransToRp(long param_1, long param_2, undefined8 *param_3)
{
  int local_10;
  int local_c;
  
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      *(undefined8 *)((long)local_10 * 0x18 + param_2 + (long)local_c * 8) =
           *(undefined8 *)((long)local_10 * 0x20 + param_1 + (long)local_c * 8);
    }
  }
  *param_3 = *(undefined8 *)(param_1 + 0x18);
  param_3[1] = *(undefined8 *)(param_1 + 0x38);
  param_3[2] = *(undefined8 *)(param_1 + 0x58);
  return;
}
