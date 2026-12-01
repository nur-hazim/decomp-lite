#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void standardize(int param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                 long param_7)
{
  undefined8 local_10;
  
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    if (local_10 < (unsigned int)param_1) {
      *(undefined8 *)(param_2 + local_10 * 8) = *(undefined8 *)(param_5 + local_10 * 8);
      *(undefined8 *)(param_3 + local_10 * 8) = *(undefined8 *)(param_6 + local_10 * 8);
      *(undefined8 *)(param_4 + local_10 * 8) = *(undefined8 *)(param_7 + local_10 * 8);
    }
    else {
      *(undefined8 *)(param_2 + local_10 * 8) = 0;
      *(undefined8 *)(param_3 + local_10 * 8) = 1;
      *(undefined8 *)(param_4 + local_10 * 8) = 1;
    }
  }
  return;
}
