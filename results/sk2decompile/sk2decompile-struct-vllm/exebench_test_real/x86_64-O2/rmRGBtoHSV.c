void FUN_00101100(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fVar1, fVar2, fVar3;
  float fVar4, fVar5, fVar6;
  if (param1 > param2) {
    if (param3 < param1) {
      fVar1 = param1;
      fVar2 = param2;
      fVar3 = param3;
    } else {
      fVar1 = param3;
      fVar2 = param1;
      fVar3 = param2;
    }
  } else {
    if (param3 < param2) {
      fVar1 = param2;
      fVar2 = param1;
      fVar3 = param3;
    } else {
      fVar1 = param3;
      fVar2 = param1;
      fVar3 = param2;
    }
  }
  if (fVar2 == 0.0f) {
    fVar4 = 0.0f;
    fVar5 = 0.0f;
    fVar6 = fVar1;
  } else {
    float fVar7 = (fVar1 - fVar3) / fVar2;
    if (fVar7 == 0.0f) {
      fVar4 = 0.0f;
      fVar5 = fVar7;
      fVar6 = fVar1;
    } else {
      float fVar8 = (fVar1 - fVar2) / fVar7;
      float fVar9 = (fVar1 - param3) / fVar7;
      if (param1 == fVar1) {
        fVar4 = fVar9 - fVar8;
      } else if (param2 == fVar1) {
        fVar4 = 1.0f + fVar8 - fVar9;
      } else if (param3 == fVar1) {
        fVar4 = 1.0f + fVar9 - fVar8;
      }
      fVar4 *= 0.5f;
      fVar5 = fVar7;
      fVar6 = fVar1;
    }
  }
  *param4 = fVar4;
  *param5 = fVar5;
  *param6 = fVar6;
}
