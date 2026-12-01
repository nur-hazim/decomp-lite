int FUN_00101100(int param1, int param2, int param3, int param4, int param5,
                 int param6, int param7, int param8, int param9, int param10,
                 int param11, int param12, int param13, int param14,
                 int param15, int param16, int *piVar2, int *piVar3) {
  if (((param1 | param4 | param9 | param12) & 3) != 0) {
    return 0;
  }
  if (param2 <= 0) {
    return 0;
  }
  if (param3 <= 0) {
    return 0;
  }
  if (param10 <= 0) {
    return 0;
  }
  if (param11 <= 0) {
    return 0;
  }
  if (param5 < 0) {
    return 0;
  }
  if (param6 < 0) {
    return 0;
  }
  if (param7 <= 0) {
    return 0;
  }
  if (param8 <= 0) {
    return 0;
  }
  if (param13 < 0) {
    return 0;
  }
  if (param14 < 0) {
    return 0;
  }
  if (param15 <= 0) {
    return 0;
  }
  if (param16 <= 0) {
    return 0;
  }
  if (param5 + param7 > param2) {
    return 0;
  }
  if (param6 + param8 > param3) {
    return 0;
  }
  if (param13 + param15 > param10) {
    return 0;
  }
  if (param14 + param16 > param11) {
    return 0;
  }
  if (param7 == param15) {
    *piVar2 = 1;
  } else if (param7 * 2 == param15) {
    *piVar2 = 2;
  } else if (param7 * 2 == param15) {
    *piVar2 = 0;
  } else {
    return 0;
  }
  if (param8 == param16) {
    *piVar3 = 1;
  } else if (param8 * 2 == param16) {
    *piVar3 = 2;
  } else if (param7 * 2 == param15) {
    *piVar3 = 0;
  } else {
    return 0;
  }
  return 1;
}
