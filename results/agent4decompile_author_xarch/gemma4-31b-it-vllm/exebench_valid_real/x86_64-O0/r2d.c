#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint32_t undefined4;
typedef uint64_t ulong;

extern float DAT_00102000;
extern float DAT_00102008;
extern float DAT_00102010;
extern float DAT_00102018;
extern float DAT_00102020;
extern ulong DAT_00102030;

void r2d(double *param_1, double *param_2, int *param_3, double *param_4, undefined1 *param_5,
         int *param_6, double *param_7)
{
  double dVar1;
  float fVar2;
  undefined4 local_18;
  
  fVar2 = DAT_00102000;
  local_18 = (undefined4)((float)((*param_1 / (double)DAT_00102000) / DAT_00102008));
  while (DAT_00102010 < (float)local_18) {
    local_18 = (undefined4)((float)local_18 - DAT_00102010);
  }
  
  *param_3 = (int)local_18;
  *param_4 = DAT_00102018 * (double)((float)local_18 - (float)(int)local_18);
  *param_4 = DAT_00102020 + *param_4;
  
  if (DAT_00102018 <= *param_4) {
    *param_4 = *param_4 - DAT_00102018;
    *param_3 = *param_3 + 1;
  }
  
  if (0x17 < *param_3) {
    *param_3 = *param_3 - 0x18;
  }
  
  if (0.0 <= *param_2) {
    *param_5 = 0x2b;
  }
  else {
    *param_5 = 0x2d;
    *param_2 = (double)((ulong)*param_2 ^ DAT_00102030);
  }
  
  dVar1 = *param_2;
  *param_6 = (int)(dVar1 / (double)fVar2);
  *param_7 = DAT_00102018 * (double)((float)(dVar1 / (double)fVar2) - (float)*param_6);
}
