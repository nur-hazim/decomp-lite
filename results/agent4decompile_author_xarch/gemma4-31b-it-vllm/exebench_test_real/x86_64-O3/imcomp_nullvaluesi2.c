#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

undefined4 imcomp_nullvaluesi2(short *param_1, long param_2, short param_3, short param_4, undefined4 *param_5)
{
  short *psVar1;
  
  if (0 < param_2) {
    psVar1 = param_1 + param_2;
    do {
      if (*param_1 == param_3) {
        *param_1 = param_4;
      }
      param_1 = param_1 + 1;
    } while (param_1 != psVar1);
  }
  return *param_5;
}
