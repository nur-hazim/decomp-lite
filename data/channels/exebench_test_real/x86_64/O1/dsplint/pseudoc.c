
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_001010f9(double param_1,double *param_2,long param_3,long param_4,int param_5,double *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  long lVar5;
  
  if (DAT_00104014 == param_5) {
    if (param_2[(long)DAT_00104010 + -1] <= param_1) {
      if (param_2[(long)DAT_0010400c + -1] <= param_1) {
        DAT_00104010 = param_5 + -1;
        if (DAT_0010400c < param_5 + -1) {
          DAT_00104010 = DAT_0010400c;
        }
        DAT_0010400c = DAT_00104010 + 1;
        if (param_2[(long)DAT_0010400c + -1] <= param_1) {
          DAT_0010400c = param_5;
        }
        if (param_2[(long)DAT_0010400c + -1] <= param_1 &&
            param_1 != param_2[(long)DAT_0010400c + -1]) {
          return 2;
        }
      }
    }
    else {
      DAT_0010400c = 2;
      if (1 < DAT_00104010) {
        DAT_0010400c = DAT_00104010;
      }
      DAT_00104010 = DAT_0010400c + -1;
      if (param_1 < param_2[(long)DAT_00104010 + -1]) {
        DAT_00104010 = 1;
      }
      if (param_1 < param_2[(long)DAT_00104010 + -1]) {
        return 1;
      }
    }
  }
  else {
    DAT_00104010 = 1;
    if (param_1 < *param_2) {
      DAT_0010400c = param_5;
      DAT_00104010 = 1;
      DAT_00104014 = param_5;
      return 1;
    }
    DAT_0010400c = param_5;
    DAT_00104014 = param_5;
    if (param_2[(long)param_5 + -1] <= param_1 && param_1 != param_2[(long)param_5 + -1]) {
      DAT_00104010 = 1;
      return 2;
    }
  }
  bVar1 = false;
  bVar2 = false;
  iVar4 = DAT_0010400c;
  iVar6 = DAT_00104010;
  if (1 < DAT_0010400c - DAT_00104010) {
    do {
      iVar3 = (iVar4 + iVar6) / 2;
      if (param_2[(long)iVar3 + -1] <= param_1) {
        bVar1 = true;
        iVar6 = iVar3;
      }
      else {
        bVar2 = true;
        iVar4 = iVar3;
      }
    } while (1 < iVar4 - iVar6);
    if (bVar1) {
      DAT_00104010 = iVar6;
    }
    if (bVar2) {
      DAT_0010400c = iVar4;
    }
  }
  lVar5 = (long)iVar4;
  lVar7 = (long)iVar6;
  dVar11 = param_2[lVar5 + -1] - param_2[lVar7 + -1];
  if (dVar11 <= 0.0) {
    uVar8 = 3;
  }
  else {
    dVar10 = (param_2[lVar5 + -1] - param_1) / dVar11;
    dVar9 = (param_1 - param_2[lVar7 + -1]) / dVar11;
    *param_6 = (((dVar10 * dVar10 - DAT_00102000) * dVar10 * *(double *)(param_4 + -8 + lVar7 * 8) +
                (dVar9 * dVar9 - DAT_00102000) * dVar9 * *(double *)(param_4 + -8 + lVar5 * 8)) *
               dVar11 * dVar11) / _DAT_00102008 +
               dVar9 * *(double *)(param_3 + -8 + lVar5 * 8) +
               dVar10 * *(double *)(param_3 + -8 + lVar7 * 8);
    uVar8 = 0;
  }
  return uVar8;
}

