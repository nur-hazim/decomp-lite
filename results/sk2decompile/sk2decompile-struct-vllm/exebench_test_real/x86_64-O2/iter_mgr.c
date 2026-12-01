int FUN_00101100(int param1, long *param2, long param3, int *param4) {
  static int state = 0;
  static long min, max;
  if (*param4) {
    *param4 = 0;
    state = 1;
    *param2 = 0;
    return 0;
  }
  switch (state) {
    case 0:
      state = 1;
      *param2 = 0;
      return 0;
    case 1:
      state = 2;
      if (param1 < 0) {
        min = 0;
        *param2 = 1;
        return 0;
      }
      state = 2;
      return 1;
    case 2:
      if (param1 < 0) {
        max = *param2;
        *param2 = min + (max + 1) / 2;
        return 0;
      }
      if (param1 == 0) {
        max = *param2;
        return 1;
      }
      if ((*param2 - max) == 1) {
        max = *param2;
        return 1;
      }
      state = 3;
      max = *param2;
      *param2 = (min + max) / 2;
      return 0;
    case 3:
      if (param1 < 0) {
        min = *param2;
        *param2 = (min + max) / 2;
        if (*param2 < (min + 1)) *param2 = min + 1;
        return 0;
      }
      if (param1 == 0) {
        return 1;
      }
      if ((max - min) == 1) {
        return 1;
      }
      max = *param2;
      *param2 = (min + max) / 2;
      if (*param2 < (min + 1)) *param2 = min + 1;
      return 0;
  }
  return 0;
}
