#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

/* Definitions for missing constants based on typical RGBtoHSV logic */
double _DAT_00102000 = 0.0; 
double _DAT_00102008 = 0.0;
double DAT_00102010 = 1.0 / 6.0;
double DAT_00102018 = 360.0;

void rmRGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5,
                 float *param_6)
{
  bool bVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double in_XMM9_Qa;
  
  dVar9 = (double)param_1;
  dVar8 = (double)param_2;
  dVar7 = (double)param_3;
  dVar4 = dVar7;
  if (param_1 <= param_2) {
    dVar3 = dVar9;
    if (param_3 < param_2) {
      param_3 = param_2;
      dVar4 = dVar8;
      dVar10 = dVar7;
      if (param_2 <= param_1) goto LAB_0010115a;
    }
    else {
      bVar1 = param_2 <= param_1;
      param_1 = param_3;
      dVar10 = dVar7;
      if (bVar1) goto LAB_00101137;
    }
  }
  else {
    dVar10 = dVar9;
    dVar3 = dVar8;
    if (param_3 < param_1) {
LAB_00101137:
      param_3 = param_1;
      dVar4 = dVar10;
      dVar3 = dVar8;
    }
  }
  param_2 = param_3;
  dVar10 = dVar3;
  if (dVar7 <= dVar3) {
    dVar10 = dVar7;
  }
LAB_0010115a:
  if (dVar4 == 0.0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
    *param_6 = param_2;
    return;
  }
  dVar10 = dVar4 - dVar10;
  fVar5 = (float)(dVar10 / dVar4);
  fVar2 = 0.0;
  if (dVar10 / dVar4 != 0.0) {
    dVar3 = (dVar4 - dVar8) / dVar10;
    dVar6 = (dVar4 - dVar7) / dVar10;
    if (dVar9 == dVar4) {
      in_XMM9_Qa = dVar6 - dVar3;
    }
    else {
      dVar10 = (dVar4 - dVar9) / dVar10;
      if (dVar8 == dVar4) {
        in_XMM9_Qa = (dVar10 + _DAT_00102000) - dVar6;
      }
      else if (dVar7 == dVar4) {
        in_XMM9_Qa = (dVar3 + _DAT_00102008) - dVar10;
      }
      else {
        in_XMM9_Qa = 0.0;
      }
    }
    dVar4 = DAT_00102010 * in_XMM9_Qa;
    if (dVar4 < 0.0) {
      *param_4 = (float)((dVar4 + DAT_00102018) / DAT_00102018);
      *param_5 = fVar5;
      *param_6 = param_2;
      return;
    }
    fVar2 = (float)(dVar4 / DAT_00102018);
  }
  *param_4 = fVar2;
  *param_5 = fVar5;
  *param_6 = param_2;
  return;
}
