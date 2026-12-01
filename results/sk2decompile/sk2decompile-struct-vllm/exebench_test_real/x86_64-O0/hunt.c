void FUN_001010f9(float *param_1, unsigned long param_2, float param_3,
                  unsigned long *param_4) {
  unsigned long var_10, var_8;
  int lv_1;
  lv_1 = (param_1[1] < param_1[param_2]);
  if (*param_4 == 0 || *param_4 > param_2) {
    *param_4 = 0;
  } else {
    var_8 = 1;
    if (lv_1 ^ (param_1[*param_4] <= param_3)) {
      if (*param_4 == 1) {
        *param_4 = 0;
        return;
      }
      var_10 = *param_4;
      *param_4 = var_10 - 1;
      while (lv_1 ^ (param_1[*param_4] > param_3)) {
        var_10 = *param_4;
        if (var_10 <= var_8 * 2) {
          *param_4 = 0;
          return;
        }
        *param_4 = var_10 - var_8 * 2;
        var_8 *= 2;
      }
    } else if (*param_4 == param_2) {
      return;
    } else {
      var_10 = *param_4 + 1;
      while (lv_1 ^ (param_1[var_10] <= param_3)) {
        var_10++;
        if (var_10 > param_2) {
          var_10 = param_2 + 1;
          break;
        }
        *param_4 = var_10;
        var_8 *= 2;
        var_10 = *param_4 + var_8;
      }
    }
  }
  while (var_10 - *param_4 != 1) {
    unsigned long lv_4 = (*param_4 + var_10) >> 1;
    if (lv_1 ^ (param_1[lv_4] < param_3)) {
      *param_4 = lv_4;
    } else {
      var_10 = lv_4;
    }
  }
}
