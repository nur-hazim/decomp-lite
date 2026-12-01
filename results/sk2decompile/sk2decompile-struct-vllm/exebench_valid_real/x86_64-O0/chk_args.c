int FUN_001010f9(unsigned long param1, int param2, int param3, int param4,
                 int param5, int param6, int param7, int param8,
                 unsigned long param9, int param10, int param11, int param12,
                 int param13, int param14, int param15, int param16,
                 int *piVar2, int *piVar3) {
  if ((((param1 & 3) != 0) || ((param4 & 3) != 0) || ((param9 & 3) != 0) ||
       (param12 & 3) != 0) ||
      (param2 < 1) || (param3 < 1) || (param10 < 1) || (param11 < 1) ||
      (param5 < 0) || (param6 < 0) || (param7 < 1) || (param8 < 1) ||
      (param13 < 0) || (param14 < 0) || (param15 < 1) || (param16 < 1) ||
      (param5 + param7 > param2) || (param6 + param8 > param3) ||
      (param13 + param15 > param10) || (param14 + param16 > param11)) {
    return 0;
  }
  if (param7 == param15) {
    *piVar2 = 1;
  } else if (param7 == param15 * 2) {
    *piVar2 = 2;
  } else if (param7 * 2 == param15) {
    *piVar2 = 0;
  } else {
    return 0;
  }
  if (param8 == param16) {
    *piVar3 = 1;
  } else if (param8 == param16 * 2) {
    *piVar3 = 2;
  } else if (param8 * 2 == param15) {
    *piVar3 = 0;
  } else {
    return 0;
  }
  return 1;
}
