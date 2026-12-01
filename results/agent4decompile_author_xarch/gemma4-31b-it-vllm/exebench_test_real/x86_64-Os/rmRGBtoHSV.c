#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

#define CONCAT44(a, b) (((uint64_t)(a) << 32) | (uint32_t)(b))

double _DAT_00102000 = 0.0;
double _DAT_00102008 = 0.0;
double DAT_00102010 = 0.0;
double DAT_00102018 = 0.0;

void rmRGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 in_XMM10_Da = 0;
  undefined4 in_XMM10_Db = 0;
  
  dVar8 = (double)CONCAT44(in_XMM10_Db, in_XMM10_Da);
  dVar6 = (double)param_1;
  dVar4 = (double)param_2;
  dVar5 = (double)param_3;
  if (param_2 < param_1) {
    dVar1 = dVar5;
    if (param_3 < param_1) {
      dVar1 = dVar6;
    }
  }
  else {
    dVar1 = dVar4;
    if (param_2 <= param_3) {
      dVar1 = dVar5;
    }
    dVar9 = dVar6;
    if (param_1 < param_2) goto LAB_00101137;
  }
  dVar9 = dVar4;
LAB_00101137:
  if (dVar5 <= dVar9) {
    dVar9 = dVar5;
  }
  if (dVar1 == 0.0) {
    dVar3 = 0.0;
    dVar2 = 0.0;
  }
  else {
    dVar2 = 0.0;
    dVar9 = dVar1 - dVar9;
    dVar3 = dVar9 / dVar1;
    if (dVar3 != 0.0) {
      dVar2 = (dVar1 - dVar4) / dVar9;
      dVar7 = (dVar1 - dVar5) / dVar9;
      if (dVar6 == dVar1) {
        dVar8 = dVar7 - dVar2;
      }
      else {
        dVar9 = (dVar1 - dVar6) / dVar9;
        if (dVar4 == dVar1) {
          dVar8 = (dVar9 + _DAT_00102000) - dVar7;
        }
        else if (dVar5 == dVar1) {
          dVar8 = (dVar2 + _DAT_00102008) - dVar9;
        }
      }
      dVar2 = DAT_00102010 * dVar8;
      if (dVar2 < 0.0) {
        dVar2 = dVar2 + DAT_00102018;
      }
    }
  }
  *param_4 = (float)(dVar2 / DAT_00102018);
  *param_5 = (float)dVar3;
  *param_6 = (float)dVar1;
}
