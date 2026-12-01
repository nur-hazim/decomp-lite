void FUN_00101100(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fTemp;
  if (param3 > param2) {
    fTemp = param2;
    param2 = param3;
    param3 = fTemp;
  }
  if (param1 < param3) {
    fTemp = param3;
    param3 = param1;
    param1 = fTemp;
  }
  if (param2 < param1) {
    fTemp = param1;
    param1 = param2;
    param2 = fTemp;
  }
  *param6 = param2;
  if (param2 == 0) {
    *param5 = 0;
    *param4 = 1;
    return;
  }
  *param5 = (param2 - param3) / param2;
  if (param1 == param2) {
    *param4 = (param3 - param1) / param2;
  } else if (param2 == param1) {
    *param4 = 1 + (param3 - param1) / param2;
  } else {
    *param4 = 1 + (param1 - param3) / param2;
  }
  *param4 *= 0.5;
  if (*param4 < 0) {
    *param4 += 1;
  }
}
