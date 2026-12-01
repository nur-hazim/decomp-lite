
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
  double local_60;
  double local_58;
  
  dVar2 = (double)param_1;
  dVar3 = (double)param_2;
  dVar4 = (double)param_3;
  dVar5 = dVar3;
  if (dVar3 < dVar2) {
    dVar5 = dVar2;
  }
  dVar1 = dVar4;
  if (dVar4 < dVar5) {
    dVar1 = dVar5;
  }
  dVar5 = dVar3;
  if (dVar2 < dVar3) {
    dVar5 = dVar2;
  }
  dVar7 = dVar4;
  if (dVar5 < dVar4) {
    dVar7 = dVar5;
  }
  if (dVar1 == 0.0) {
    local_60 = 0.0;
  }
  else {
    local_60 = (dVar1 - dVar7) / dVar1;
  }
  if (local_60 == 0.0) {
    local_58 = 0.0;
  }
  else {
    dVar5 = (dVar1 - dVar2) / (dVar1 - dVar7);
    dVar6 = (dVar1 - dVar3) / (dVar1 - dVar7);
    dVar7 = (dVar1 - dVar4) / (dVar1 - dVar7);
    if (dVar2 == dVar1) {
      local_58 = dVar7 - dVar6;
    }
    else if (dVar3 == dVar1) {
      local_58 = (DAT_00102000 + dVar5) - dVar7;
    }
    else if (dVar4 == dVar1) {
      local_58 = (DAT_00102008 + dVar6) - dVar5;
    }
    local_58 = DAT_00102010 * local_58;
    if (local_58 < 0.0) {
      local_58 = DAT_00102018 + local_58;
    }
  }
  *param_4 = (float)(local_58 / DAT_00102018);
  *param_5 = (float)local_60;
  *param_6 = (float)dVar1;
  return;
}

