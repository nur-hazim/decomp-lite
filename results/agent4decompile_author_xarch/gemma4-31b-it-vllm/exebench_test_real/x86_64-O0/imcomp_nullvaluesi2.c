#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef uint16_t undefined2;
typedef int64_t undefined8;

undefined4
imcomp_nullvaluesi2(long param_1, long param_2, short param_3, undefined2 param_4, undefined4 *param_5)
{
  undefined8 local_10;
  
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if (param_3 == *(short *)(param_1 + local_10 * 2)) {
      *(undefined2 *)(local_10 * 2 + param_1) = param_4;
    }
  }
  return *param_5;
}
