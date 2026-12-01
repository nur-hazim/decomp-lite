#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int64_t undefined8;

void mamlt2(long param_1, long param_2, long param_3)
{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  double local_18;
  
  for (local_24 = 1; local_24 < 3; local_24 = local_24 + 1) {
    for (local_20 = 1; local_20 < 3; local_20 = local_20 + 1) {
      local_18 = 0.0;
      for (local_1c = 1; local_1c < 3; local_1c = local_1c + 1) {
        local_18 = local_18 +
                   *(double *)((long)local_1c * 0x18 + param_2 + (long)local_20 * 8) *
                   *(double *)((long)local_24 * 0x18 + param_1 + (long)local_1c * 8);
      }
      *(double *)((long)local_24 * 0x18 + param_3 + (long)local_20 * 8) = local_18;
    }
  }
  return;
}
