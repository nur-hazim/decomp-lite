int FUN_001010f9(int param1, long *param2, long param3, int *param4) {
  static int state = 0;
  static long low, high;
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
        *param2 = 1;
        low = 0;
        return 0;
      }
      state = 2;
      *param2 = 1;
      return 1;
    case 2:
      if (param1 < 0) {
        low = *param2;
        *param2 = low + ((param3 < low + 1) ? param3 : low + 1);
      } else if (param1 == 0 || param1 == 1) {
        high = *param2;
        *param2 = low;
        return 1;
      } else {
        state = 3;
        high = *param2;
        *param2 = low + ((high - low + 1) / 2);
      }
      break;
    case 3:
      if (param1 < 0) {
        low = *param2;
        *param2 = low + ((high - low + 1) / 2);
      } else if (param1 == 0) {
        *param2 = low;
        return 1;
      } else if (param1 == 1) {
        *param2 = low;
        return 1;
      } else {
        high = *param2;
        *param2 = low + ((high - low + 1) / 2);
      }
      if (*param2 < low + 1) *param2 = low + 1;
      break;
    default:
      return 0;
  }
  return 0;
}
