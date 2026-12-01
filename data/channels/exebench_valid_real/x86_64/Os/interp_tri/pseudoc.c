
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0010112c(float param_1,float param_2,float *param_3,int param_4)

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
  return CONCAT44((int)((ulong)dVar6 >> 0x20),(float)dVar6);
}

