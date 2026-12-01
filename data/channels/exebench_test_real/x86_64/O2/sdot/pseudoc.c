
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00101100(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  undefined1 auVar16 [16];
  ulong uVar15;
  
  _DAT_00104028 = 0.0;
  auVar16 = (undefined1  [16])0x0;
  uVar15 = 0;
  if (0 < param_1) {
    if ((param_3 != 1) || (param_5 != 1)) {
      lVar12 = 1;
      if (param_3 < 0) {
        lVar12 = (1 - param_1) * param_3 + 1;
      }
      lVar10 = 1;
      if (param_5 < 0) {
        lVar10 = (1 - param_1) * param_5 + 1;
      }
      pfVar14 = (float *)(param_2 + -4 + lVar12 * 4);
      pfVar13 = (float *)(param_4 + -4 + lVar10 * 4);
      _DAT_00104028 = 0.0;
      lVar1 = 0;
      do {
        lVar11 = lVar1;
        fVar8 = *pfVar14;
        fVar9 = *pfVar13;
        pfVar14 = pfVar14 + param_3;
        pfVar13 = pfVar13 + param_5;
        _DAT_00104028 = _DAT_00104028 + fVar8 * fVar9;
        lVar1 = lVar11 + 1;
      } while (param_1 != lVar11 + 1);
      _DAT_00104018 = param_3 * lVar11 + param_3 + lVar12;
      _DAT_00104010 = lVar11 + 2;
      _DAT_00104020 = param_5 * lVar11 + param_5 + lVar10;
      return (ulong)(uint)_DAT_00104028;
    }
    lVar12 = param_1 % 5;
    if (lVar12 == 0) {
      _DAT_00104010 = 1;
    }
    else {
      lVar10 = 0;
      do {
        lVar1 = lVar10 * 4;
        lVar11 = lVar10 * 4;
        lVar10 = lVar10 + 1;
        auVar16._0_4_ = auVar16._0_4_ + *(float *)(param_2 + lVar1) * *(float *)(param_4 + lVar11);
      } while (lVar12 != lVar10);
      _DAT_00104010 = lVar12 + 1;
      if (param_1 < 5) {
        _DAT_00104010 = lVar12;
        _DAT_00104028 = auVar16._0_4_;
        return auVar16._0_8_;
      }
    }
    do {
      lVar1 = _DAT_00104010 * 4;
      lVar12 = _DAT_00104010 * 4;
      lVar11 = _DAT_00104010 * 4;
      lVar10 = _DAT_00104010 * 4;
      lVar2 = _DAT_00104010 * 4;
      lVar3 = _DAT_00104010 * 4;
      lVar4 = _DAT_00104010 * 4;
      lVar5 = _DAT_00104010 * 4;
      lVar6 = _DAT_00104010 * 4;
      lVar7 = _DAT_00104010 * 4;
      _DAT_00104010 = _DAT_00104010 + 5;
      auVar16._0_4_ =
           auVar16._0_4_ +
           *(float *)(param_2 + -4 + lVar1) * *(float *)(param_4 + -4 + lVar11) +
           *(float *)(param_2 + lVar12) * *(float *)(param_4 + lVar10) +
           *(float *)(param_2 + 4 + lVar2) * *(float *)(param_4 + 4 + lVar3) +
           *(float *)(param_2 + 8 + lVar4) * *(float *)(param_4 + 8 + lVar5) +
           *(float *)(param_2 + 0xc + lVar6) * *(float *)(param_4 + 0xc + lVar7);
      uVar15 = auVar16._0_8_;
      _DAT_00104028 = auVar16._0_4_;
    } while (_DAT_00104010 <= param_1);
  }
  return uVar15;
}

