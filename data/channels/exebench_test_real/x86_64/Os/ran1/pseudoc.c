
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0010112c(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  double dVar6;
  ulong uVar7;
  
  if (param_2 != 0) {
    DAT_00104140 = 0;
  }
  lVar3 = *param_1;
  if (lVar3 < 1) {
    lVar2 = 1;
    if (lVar3 != 0) {
      lVar2 = -lVar3;
    }
  }
  else {
    if (DAT_00104140 != 0) goto LAB_001011d4;
    lVar2 = 1;
  }
  lVar3 = 0x27;
  do {
    lVar4 = lVar3;
    lVar2 = (lVar2 / 0x1f31d) * -0x7fffffff + lVar2 * 0x41a7;
    if (lVar2 < 0) {
      lVar2 = lVar2 + 0x7fffffff;
    }
    lVar3 = lVar4 + -1;
  } while ((0x1f < (int)lVar4) ||
          ((&DAT_00104040)[lVar4] = lVar2, DAT_00104140 = DAT_00104040, lVar3 != -1));
  *param_1 = lVar2;
LAB_001011d4:
  lVar3 = (*param_1 / 0x1f31d) * -0x7fffffff + *param_1 * 0x41a7;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 0x7fffffff;
  }
  *param_1 = lVar3;
  iVar1 = (int)(DAT_00104140 / 0x4000000);
  DAT_00104140 = (&DAT_00104040)[iVar1];
  (&DAT_00104040)[iVar1] = lVar3;
  dVar6 = (double)DAT_00104140 * _DAT_00102008;
  fVar5 = (float)dVar6;
  uVar7 = CONCAT44((int)((ulong)dVar6 >> 0x20),fVar5);
  if (_DAT_00102010 < (double)fVar5) {
    uVar7 = (ulong)DAT_00102000;
  }
  return uVar7;
}

