int FUN_001010f9(int param1, int param2, int param3, int param4, int param5,
                 int param6, int param7, int param8, int param9, int param10,
                 int param11, int param12, int param13, int param14, int param15,
                 int param16, int *param17, int *param18) {
  if (((param1 | param4 | param9 | param12) & 3) != 0) {
    return 0;
  }
  if (param2 <= 0 || param3 <= 0) {
    return 0;
  }
  if (param10 <= 0 || param11 <= 0) {
    return 0;
  }
  if (param5 < 0 || param6 < 0 || param7 <= 0 || param8 <= 0) {
    return 0;
  }
  if (param13 <= 0 || param14 <= 0) {
    return 0;
  }
  if (param5 + param7 > param2 || param6 + param8 > param3) {
    return 0;
  }
  if (param13 + param15 > param10 || param14 + param16 > param11) {
    return 0;
  }
  if (param7 == param15) {
    *param17 = 1;
  } else if (param7 * 2 == param15) {
    *param17 = 2;
  } else if (param7 * 2 == param15) {
    *param17 = 0;
  } else {
    return 0;
  }
  if (param8 == param16) {
    *param18 = 1;
  } else if (param8 * 2 == param16) {
    *param18 = 2;
  } else if (param7 * 2 == param15) {
    *param18 = 0;
  } else {
    return 0;
  }
  return 1;
}
