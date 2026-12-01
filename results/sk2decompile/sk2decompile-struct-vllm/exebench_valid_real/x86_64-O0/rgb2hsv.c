void FUN_001010f9(int param1, int param2, int param3, int *param4, int *param5,
                  int *param6) {
  int max;
  int min;
  max = param1;
  if (param2 > max) max = param2;
  if (param3 > max) max = param3;
  min = param1;
  if (param2 < min) min = param2;
  if (param3 < min) min = param3;
  if (max == 0) {
    *param6 = 0;
    *param4 = 0;
    *param5 = 0;
    return;
  }
  if (max == min) {
    *param4 = 0;
  } else if (max == param1 && param3 <= param2) {
    *param4 = (param2 - param3) * 600 / (max - min);
  } else if (max == param1 && param2 < param3) {
    *param4 = (param2 - param3) * 60 / (max - min) + 360;
    *param4 *= 10;
  } else if (max == param2) {
    *param4 = (param3 - param1) * 60 / (max - min) + 120;
    *param4 *= 10;
  } else {
    *param4 = (param1 - param2) * 60 / (max - min) + 240;
    *param4 *= 10;
  }
  while (*param4 < 0) *param4 += 3600;
  while (*param4 >= 3600) *param4 -= 3600;
  *param5 = (max - min) * 255 / max;
  *param6 = max;
}
