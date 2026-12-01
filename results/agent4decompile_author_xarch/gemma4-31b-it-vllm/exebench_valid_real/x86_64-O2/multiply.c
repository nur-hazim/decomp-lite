#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

double _DAT_00102000 = 0.0;
double _DAT_00102008 = 0.0;

void multiply(int param_1, int param_2, uint *param_3)
{
  *param_3 = (uint)((long long)param_1 * param_2 & 0x7fffffff);
  if (((long long)param_1 * param_2 & 0x40000000U) == 0) {
    param_3[1] = (uint)(long)(((double)param_1 * (double)param_2 + _DAT_00102000) * _DAT_00102008);
    return;
  }
  param_3[1] = (uint)(long)(((double)param_1 * (double)param_2 - _DAT_00102000) * _DAT_00102008);
  return;
}
