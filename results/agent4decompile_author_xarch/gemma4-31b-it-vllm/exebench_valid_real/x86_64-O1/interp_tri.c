#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

#define DAT_00102000 1.0
#define DAT_00102008 0.0
#define _DAT_00102010 1.0

static inline uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

ulong interp_tri(float param_1, float param_2, float *param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = (double)param_1;
  if (dVar7 < DAT_00102008) {
    dVar7 = 0.0;
    if ((double)param_2 < DAT_00102008) {
      return (ulong)(uint)*param_3;
    }
  }
  else {
    if (_DAT_00102010 < dVar7) {
      dVar7 = DAT_00102000;
    }
    if ((double)param_2 < DAT_00102008) {
      if (dVar7 == 0.0) {
        return (ulong)(uint)*param_3;
      }
      if (dVar7 == DAT_00102000) {
        return (ulong)(uint)param_3[1];
      }
      dVar8 = 0.0;
      goto LAB_00101227;
    }
  }
  dVar8 = (double)param_2;
  if (_DAT_00102010 < (double)param_2) {
    if (dVar7 == 0.0) {
      return (ulong)(uint)param_3[2];
    }
    dVar8 = DAT_00102000;
    if (dVar7 == DAT_00102000) {
      return (ulong)(uint)param_3[3];
    }
  }
LAB_00101227:
  if (param_4 < 1) {
    dVar7 = DAT_00102000 - dVar7;
    fVar1 = param_3[1];
    fVar2 = *param_3;
    fVar3 = param_3[2];
    fVar4 = param_3[3];
  }
  else {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[3];
    fVar4 = param_3[2];
  }
  dVar5 = (double)fVar1;
  dVar6 = (double)fVar3;
  if (dVar7 < dVar8) {
    dVar7 = DAT_00102000 - dVar7;
    dVar8 = DAT_00102000 - dVar8;
    dVar5 = (double)fVar3;
    dVar6 = (double)fVar1;
    fVar2 = fVar4;
  }
  dVar9 = ((double)fVar2 - dVar5) * dVar7 + dVar5;
  dVar9 = ((dVar5 + (dVar6 - dVar5) * dVar7) - dVar9) * (dVar8 / dVar7) + dVar9;
  
  float res_f = (float)dVar9;
  uint32_t res_u = *(uint32_t*)&res_f;
  return CONCAT44(0, res_u);
}
