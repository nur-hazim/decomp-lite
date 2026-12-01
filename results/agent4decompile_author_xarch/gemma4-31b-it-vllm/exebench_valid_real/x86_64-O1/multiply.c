#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

double _DAT_00102000 = 0.0;
double _DAT_00102008 = 0.0;

void multiply(int param_1, int param_2, uint *param_3)
{
  uint uVar1;
  double dVar2;
  
  uVar1 = (uint)(param_1 * param_2) & 0x7fffffff;
  *param_3 = uVar1;
  if (uVar1 < 0x40000000) {
    dVar2 = (double)param_1 * (double)param_2 + _DAT_00102000;
  }
  else {
    dVar2 = (double)param_1 * (double)param_2 - _DAT_00102000;
  }
  param_3[1] = (uint)(long)(dVar2 * _DAT_00102008);
  return;
}
