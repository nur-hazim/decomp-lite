#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

float DAT_00104028;
long _DAT_00104010;
long DAT_00104018;
long DAT_00104020;

float sdot(long param_1, long param_2, long param_3, long param_4, long param_5)
{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  float fVar8;
  
  DAT_00104028 = 0.0;
  if (param_1 < 1) {
    return 0.0;
  }
  bVar5 = (param_3 == 1 && param_5 == 1);
  if (param_3 == 1 && param_5 == 1) {
    _DAT_00104010 = param_1 % 5;
    if (_DAT_00104010 != 0) {
      lVar7 = 0;
      DAT_00104028 = 0.0;
      do {
        lVar3 = lVar7 * 4;
        lVar4 = lVar7 * 4;
        lVar7 = lVar7 + 1;
        DAT_00104028 = DAT_00104028 + *(float *)(param_2 + lVar3) * *(float *)(param_4 + lVar4);
      } while (_DAT_00104010 != lVar7);
      if (param_1 < 5) {
        return DAT_00104028;
      }
    }
    fVar8 = DAT_00104028;
    bVar6 = false;
    for (lVar7 = _DAT_00104010 + 1; lVar7 <= param_1; lVar7 = lVar7 + 5) {
      fVar8 = fVar8 + *(float *)(param_2 + -4 + lVar7 * 4) * *(float *)(param_4 + -4 + lVar7 * 4) +
                      *(float *)(param_2 + lVar7 * 4) * *(float *)(param_4 + lVar7 * 4) +
                      *(float *)(param_2 + 4 + lVar7 * 4) * *(float *)(param_4 + 4 + lVar7 * 4) +
                      *(float *)(param_2 + 8 + lVar7 * 4) * *(float *)(param_4 + 8 + lVar7 * 4) +
                      *(float *)(param_2 + 0xc + lVar7 * 4) * *(float *)(param_4 + 0xc + lVar7 * 4);
      bVar6 = bVar5;
    }
    _DAT_00104010 = _DAT_00104010 + 1;
    if (bVar6) {
      _DAT_00104010 = lVar7;
      DAT_00104028 = fVar8;
    }
    return DAT_00104028;
  }
  DAT_00104018 = 1;
  if (param_3 < 0) {
    DAT_00104018 = (1 - param_1) * param_3 + 1;
  }
  DAT_00104020 = 1;
  if (param_5 < 0) {
    DAT_00104020 = (1 - param_1) * param_5 + 1;
  }
  lVar7 = 0;
  fVar8 = 0.0;
  _DAT_00104010 = 1;
  param_2 = param_2 + DAT_00104018 * 4;
  param_4 = param_4 + DAT_00104020 * 4;
  while (lVar7 = lVar7 + 1, lVar7 <= param_1) {
    pfVar1 = (float *)(param_2 + -4);
    pfVar2 = (float *)(param_4 + -4);
    param_2 = param_2 + param_3 * 4;
    param_4 = param_4 + param_5 * 4;
    bVar5 = true;
    fVar8 = fVar8 + *pfVar1 * *pfVar2;
  }
  if (bVar5) {
    _DAT_00104010 = param_1 + 1;
    DAT_00104018 = param_3 * param_1 + DAT_00104018;
    DAT_00104020 = param_5 * param_1 + DAT_00104020;
    DAT_00104028 = fVar8;
  }
  return DAT_00104028;
}
