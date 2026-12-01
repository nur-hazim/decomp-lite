#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;

extern double _DAT_00102000;
extern double _DAT_00102008;
extern float DAT_00102020;
extern double DAT_00102010;
extern double _DAT_00102018;
extern ulong _DAT_00102030;

void r2d(double *param_1, double *param_2, int *param_3, double *param_4, undefined1 *param_5,
         int *param_6, double *param_7)
{
  int iVar1;
  float fVar2;
  double dVar3;
  
  for (fVar2 = (float)((*param_1 / _DAT_00102000) / _DAT_00102008); DAT_00102020 < fVar2;
      fVar2 = fVar2 - DAT_00102020) {
  }
  *param_3 = (int)fVar2;
  dVar3 = (double)(fVar2 - (float)(int)fVar2) * DAT_00102010 + _DAT_00102018;
  if (DAT_00102010 <= dVar3) {
    *param_4 = dVar3 - DAT_00102010;
    *param_3 = *param_3 + 1;
  }
  else {
    *param_4 = dVar3;
  }
  if (0x17 < *param_3) {
    *param_3 = *param_3 - 0x18;
  }
  if (*param_2 <= 0.0 && *param_2 != 0.0) {
    *param_5 = 0x2d;
    *param_2 = (double)((ulong)*param_2 ^ _DAT_00102030);
  }
  else {
    *param_5 = 0x2b;
  }
  dVar3 = *param_2 / _DAT_00102000;
  iVar1 = (int)dVar3;
  *param_6 = iVar1;
  *param_7 = (double)((float)dVar3 - (float)iVar1) * DAT_00102010;
  return;
}
