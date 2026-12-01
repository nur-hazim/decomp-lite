void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fVar;
  float fVar1;
  if (param2 < param3) {
    if (param1 < param2) {
      fVar = param2;
    } else {
      fVar = param1;
    }
    if (param1 > param3) {
      fVar1 = param3;
    } else {
      fVar1 = param1;
    }
  } else {
    if (param1 < param3) {
      fVar = param3;
    } else {
      fVar = param1;
    }
    if (param1 > param2) {
      fVar1 = param2;
    } else {
      fVar1 = param1;
    }
  }
  *param6 = fVar1;
  if (fVar1 == 0) {
    *param5 = 0;
    *param4 = 0;
  } else {
    *param5 = (fVar1 - fVar) / fVar1;
    if (param1 == fVar1) {
      fVar = (param2 - param3) / (fVar1 - fVar);
    } else if (param2 == fVar1) {
      fVar = (param3 - param1) / (fVar1 - fVar) + 1;
    } else {
      fVar = (param1 - param2) / (fVar1 - fVar) + 2;
    }
    fVar *= 3;
    if (fVar < 0) {
      fVar += 4;
    }
    *param4 = fVar;
  }
}
