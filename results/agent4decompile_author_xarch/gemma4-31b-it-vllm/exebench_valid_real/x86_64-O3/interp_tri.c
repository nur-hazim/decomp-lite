#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

double DAT_00102000 = 1.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 1.0;
double _DAT_00102018 = 1.0;

static inline uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

ulong interp_tri(float param_1, float param_2, float *param_3, int param_4)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar2 = (double)param_2;
  dVar6 = (double)param_1;
  if (DAT_00102008 <= dVar6) {
    if (dVar6 <= DAT_00102010) {
      if (DAT_00102008 <= dVar2) {
        if (DAT_00102010 < dVar2) {
          dVar2 = DAT_00102000;
          if (param_1 == (float)_DAT_00102018) goto LAB_0010124e;
          goto LAB_001011aa;
        }
        if (param_1 == (float)_DAT_00102018) {
          dVar6 = DAT_00102000;
        }
      }
      else {
        dVar2 = 0.0;
      }
    }
    else {
      if (dVar2 < DAT_00102008) {
        return (ulong)(uint32_t)param_3[1];
      }
      dVar6 = DAT_00102000;
      if (DAT_00102010 < dVar2) {
LAB_0010124e:
        return (ulong)(uint32_t)param_3[3];
      }
    }
    dVar1 = (double)param_3[1];
    dVar5 = (double)*param_3;
    dVar7 = (double)param_3[2];
    dVar3 = (double)param_3[3];
    dVar8 = dVar7;
    dVar4 = dVar5;
    if (param_4 < 1) goto LAB_001012e8;
LAB_00101289:
    dVar8 = dVar5;
    if (dVar2 <= dVar6) goto LAB_001011f0;
  }
  else {
    if (dVar2 < DAT_00102008) {
      return (ulong)(uint32_t)*param_3;
    }
    if (DAT_00102010 < dVar2) {
      return (ulong)(uint32_t)param_3[2];
    }
    dVar6 = 0.0;
LAB_001011aa:
    dVar5 = (double)*param_3;
    dVar7 = (double)param_3[2];
    dVar3 = (double)param_3[3];
    if (param_4 < 1) {
      dVar8 = dVar7;
      dVar4 = dVar5;
      dVar1 = (double)param_3[1];
LAB_001012e8:
      dVar5 = dVar1;
      dVar7 = dVar3;
      dVar6 = DAT_00102000 - dVar6;
      dVar3 = dVar8;
      dVar1 = dVar4;
      goto LAB_00101289;
    }
  }
  dVar2 = DAT_00102000 - dVar2;
  dVar6 = DAT_00102000 - dVar6;
  dVar8 = dVar3;
  dVar3 = dVar5;
  dVar1 = dVar7;
LAB_001011f0:
  dVar4 = (dVar1 - dVar8) * dVar6 + dVar8;
  dVar4 = (((dVar3 - dVar8) * dVar6 + dVar8) - dVar4) * (dVar2 / dVar6) + dVar4;
  
  float fRes = (float)dVar4;
  uint32_t low = *(uint32_t*)&fRes;
  return CONCAT44((uint32_t)((ulong)dVar4 >> 32), low);
}
