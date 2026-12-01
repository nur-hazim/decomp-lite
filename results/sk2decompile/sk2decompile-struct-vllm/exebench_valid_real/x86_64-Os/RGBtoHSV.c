void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fVar1, fVar2, fVar3;
  fVar1 = param1;
  fVar2 = param2;
  fVar3 = param3;
  if (fVar2 < fVar1) {
    float tmp = fVar1;
    fVar1 = fVar2;
    fVar2 = tmp;
  }
  if (fVar3 < fVar1) {
    float tmp = fVar1;
    fVar1 = fVar3;
    fVar3 = tmp;
  }
  if (fVar3 < fVar2) {
    float tmp = fVar2;
    fVar2 = fVar3;
    fVar3 = tmp;
  }
  if (fVar1 == 0) {
    fVar1 = fVar3;
    fVar2 = 0;
    fVar3 = 1;
  } else {
    fVar2 = (fVar2 - fVar1) / fVar1;
    fVar3 = (fVar3 - fVar1) / fVar1;
    if (fVar1 == param1) {
      fVar2 = (param2 - param3) / fVar2;
    } else if (fVar1 == param2) {
      fVar2 = (param3 - param1) / fVar2 + 2;
    } else {
      fVar2 = (param1 - param2) / fVar2 + 1;
    }
    fVar2 *= 0.5;
    if (fVar2 < 0) {
      fVar2 += 1;
    }
  }
  *param6 = fVar1;
  *param5 = fVar2;
  *param4 = fVar3;
}
