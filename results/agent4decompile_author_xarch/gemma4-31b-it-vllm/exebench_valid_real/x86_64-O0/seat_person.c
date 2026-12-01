#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int seat_person(long param_1)
{
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  
  local_14 = 0;
  for (local_10 = 0; (local_14 == 0 && (local_10 < 0x10)); local_10 = local_10 + 1) {
    for (local_c = 0; (local_14 == 0 && (local_c < 6)); local_c = local_c + 1) {
      if (*(int *)((long)local_10 * 0x18 + param_1 + (long)local_c * 4) == 0) {
        *(int *)((long)local_10 * 0x18 + param_1 + (long)local_c * 4) = 1;
        local_14 = 1;
      }
    }
  }
  return local_14;
}
