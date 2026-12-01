#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef uint16_t undefined2;

undefined4
imcomp_nullvaluesi2(long param_1, long param_2, short param_3, undefined2 param_4, undefined4 *param_5)
{
  long lVar1;
  
  for (lVar1 = 0; lVar1 < param_2; lVar1 = lVar1 + 1) {
    if (*(short *)(param_1 + lVar1 * 2) == param_3) {
      *(undefined2 *)(param_1 + lVar1 * 2) = param_4;
    }
  }
  return *param_5;
}
