
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001010f9(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  DAT_00104028 = 0.0;
  if (param_1 < 1) {
    DAT_00104028 = 0.0;
    return 0;
  }
  if ((param_3 != 1) || (param_5 != 1)) {
    DAT_00104018 = 1;
    if (param_3 < 0) {
      DAT_00104018 = (1 - param_1) * param_3 + 1;
    }
    DAT_00104020 = 1;
    if (param_5 < 0) {
      DAT_00104020 = (1 - param_1) * param_5 + 1;
    }
    auVar3 = (undefined1  [16])0x0;
    lVar1 = 0;
    do {
      lVar2 = lVar1;
      auVar3._0_4_ = auVar3._0_4_ +
                     *(float *)(param_2 + -4 + DAT_00104018 * 4) *
                     *(float *)(param_4 + -4 + DAT_00104020 * 4);
      DAT_00104018 = DAT_00104018 + param_3;
      DAT_00104020 = DAT_00104020 + param_5;
      lVar1 = lVar2 + 1;
    } while (param_1 != lVar1);
    _DAT_00104010 = lVar2 + 2;
    DAT_00104028 = auVar3._0_4_;
    return auVar3._0_8_;
  }
  _DAT_00104010 = param_1 % 5;
  if (_DAT_00104010 != 0) {
    lVar1 = 0;
    DAT_00104028 = 0.0;
    do {
      DAT_00104028 = DAT_00104028 +
                     *(float *)(param_2 + lVar1 * 4) * *(float *)(param_4 + lVar1 * 4);
      lVar1 = lVar1 + 1;
    } while (lVar1 != _DAT_00104010);
    if (param_1 < 5) goto LAB_001011fe;
  }
  _DAT_00104010 = _DAT_00104010 + 1;
  do {
    DAT_00104028 = DAT_00104028 +
                   *(float *)(param_2 + -4 + _DAT_00104010 * 4) *
                   *(float *)(param_4 + -4 + _DAT_00104010 * 4) +
                   *(float *)(param_2 + _DAT_00104010 * 4) * *(float *)(param_4 + _DAT_00104010 * 4)
                   + *(float *)(param_2 + 4 + _DAT_00104010 * 4) *
                     *(float *)(param_4 + 4 + _DAT_00104010 * 4) +
                   *(float *)(param_2 + 8 + _DAT_00104010 * 4) *
                   *(float *)(param_4 + 8 + _DAT_00104010 * 4) +
                   *(float *)(param_2 + 0xc + _DAT_00104010 * 4) *
                   *(float *)(param_4 + 0xc + _DAT_00104010 * 4);
    _DAT_00104010 = _DAT_00104010 + 5;
  } while (_DAT_00104010 <= param_1);
LAB_001011fe:
  return (ulong)(uint)DAT_00104028;
}

