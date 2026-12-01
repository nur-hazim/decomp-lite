
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f9(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double in_XMM7_Qa;
  double dVar8;
  
  dVar7 = (double)param_1;
  dVar6 = (double)param_2;
  dVar5 = (double)param_3;
  dVar3 = dVar6;
  if (param_2 < param_1) {
    dVar4 = dVar7;
    if (param_1 <= param_3) {
      dVar4 = dVar5;
    }
  }
  else {
    dVar4 = dVar6;
    if (param_2 <= param_3) {
      dVar4 = dVar5;
    }
    if (param_1 < param_2) {
      dVar3 = dVar7;
    }
  }
  if (dVar5 <= dVar3) {
    dVar3 = dVar5;
  }
  if (dVar4 == 0.0) {
    dVar2 = 0.0;
    dVar1 = 0.0;
  }
  else {
    dVar3 = dVar4 - dVar3;
    dVar2 = dVar3 / dVar4;
    dVar1 = 0.0;
    if (dVar2 != 0.0) {
      dVar1 = (dVar4 - dVar6) / dVar3;
      dVar8 = (dVar4 - dVar5) / dVar3;
      if (dVar7 == dVar4) {
        in_XMM7_Qa = dVar8 - dVar1;
      }
      else {
        dVar3 = (dVar4 - dVar7) / dVar3;
        if (dVar6 == dVar4) {
          in_XMM7_Qa = (dVar3 + _DAT_00102000) - dVar8;
        }
        else if (dVar5 == dVar4) {
          in_XMM7_Qa = (dVar1 + _DAT_00102008) - dVar3;
        }
      }
      dVar1 = in_XMM7_Qa * _DAT_00102010;
      if (dVar1 < 0.0) {
        dVar1 = dVar1 + _DAT_00102018;
      }
    }
  }
  *param_4 = (float)(dVar1 / _DAT_00102018);
  *param_5 = (float)dVar2;
  *param_6 = (float)dVar4;
  return;
}

