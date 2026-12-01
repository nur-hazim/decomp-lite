#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

#define DAT_00102000 1.0
#define DAT_00102008 0.0
#define _DAT_00102010 1.0

#define CONCAT44(hi, lo) (((uint64_t)(hi) << 32) | (uint32_t)(lo))

ulong interp_tri(float param_1, float param_2, float *param_3, int param_4)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = (double)param_1;
  if (dVar4 < DAT_00102008) {
    dVar4 = 0.0;
  }
  else if (_DAT_00102010 < dVar4) {
    dVar4 = DAT_00102000;
  }
  dVar1 = (double)param_2;
  if (dVar1 < DAT_00102008) {
    if (dVar4 == 0.0) {
      return (ulong)(uint)*param_3;
    }
    if (dVar4 == DAT_00102000) {
      return (ulong)(uint)param_3[1];
    }
    dVar1 = 0.0;
  }
  else if (_DAT_00102010 < dVar1) {
    if (dVar4 == 0.0) {
      return (ulong)(uint)param_3[2];
    }
    dVar1 = DAT_00102000;
    if (dVar4 == DAT_00102000) {
      return (ulong)(uint)param_3[3];
    }
  }
  dVar6 = (double)param_3[1];
  dVar2 = (double)param_3[3];
  dVar5 = (double)param_3[2];
  dVar7 = (double)*param_3;
  if (param_4 < 1) {
    dVar4 = DAT_00102000 - dVar4;
    dVar6 = (double)*param_3;
    dVar2 = (double)param_3[2];
    dVar5 = (double)param_3[3];
    dVar7 = (double)param_3[1];
  }
  dVar3 = dVar2;
  if (dVar4 < dVar1) {
    dVar1 = DAT_00102000 - dVar1;
    dVar4 = DAT_00102000 - dVar4;
    dVar6 = dVar5;
    dVar3 = dVar7;
    dVar7 = dVar2;
  }
  dVar6 = (dVar6 - dVar7) * dVar4 + dVar7;
  dVar6 = (((dVar3 - dVar7) * dVar4 + dVar7) - dVar6) * (dVar1 / dVar4) + dVar6;
  
  union {
    double d;
    uint64_t u;
  } conv;
  conv.d = dVar6;
  return conv.u;
}
