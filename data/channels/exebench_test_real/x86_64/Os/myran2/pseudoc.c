
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0010112c(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  ulong uVar6;
  
  lVar3 = *param_1;
  if (lVar3 < 1) {
    if (lVar3 == 0) {
      *param_1 = 1;
      lVar3 = DAT_00104008;
    }
    DAT_00104008 = lVar3;
    lVar2 = *param_1;
    lVar3 = 0x27;
    do {
      lVar4 = lVar3;
      lVar2 = (lVar2 / 0xd1a4) * -0x7fffffab + lVar2 * 0x9c4e;
      if (lVar2 < 0) {
        lVar2 = lVar2 + 0x7fffffab;
      }
      lVar3 = lVar4 + -1;
    } while ((0x1f < (int)lVar4) ||
            ((&DAT_00104040)[lVar4] = lVar2, DAT_00104028 = DAT_00104040, lVar3 != -1));
    *param_1 = lVar2;
  }
  lVar3 = (*param_1 / 0xd1a4) * -0x7fffffab + *param_1 * 0x9c4e;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 0x7fffffab;
  }
  *param_1 = lVar3;
  DAT_00104008 = (DAT_00104008 % 0xce26) * 0x9ef4 + (DAT_00104008 / 0xce26) * -0xecf;
  if (DAT_00104008 < 0) {
    DAT_00104008 = DAT_00104008 + 0x7fffff07;
  }
  iVar1 = (int)(DAT_00104028 / 0x3fffffe);
  lVar3 = (&DAT_00104040)[iVar1] - DAT_00104008;
  DAT_00104028 = lVar3;
  (&DAT_00104040)[iVar1] = *param_1;
  if (lVar3 < 1) {
    DAT_00104028 = lVar3 + 0x7fffffaa;
  }
  fVar5 = (float)((double)DAT_00104028 * _DAT_00102008);
  uVar6 = CONCAT44((int)((ulong)((double)DAT_00104028 * _DAT_00102008) >> 0x20),fVar5);
  if (_DAT_00102010 < (double)fVar5) {
    uVar6 = (ulong)DAT_00102000;
  }
  return uVar6;
}

