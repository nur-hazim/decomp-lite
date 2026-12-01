
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0010112e(float param_1,float param_2,float *param_3,int param_4)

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
LAB_00101195:
      return (ulong)(uint)*param_3;
    }
  }
  else {
    if (_DAT_00102010 < dVar7) {
      dVar7 = DAT_00102000;
    }
    if ((double)param_2 < DAT_00102008) {
      if (dVar7 == 0.0) goto LAB_00101195;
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
  return CONCAT44((int)((ulong)dVar9 >> 0x20),(float)dVar9);
}

