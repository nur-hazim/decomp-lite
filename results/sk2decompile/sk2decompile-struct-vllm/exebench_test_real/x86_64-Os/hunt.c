void FUN_001010f9(float *param_1, unsigned long param_2, float param_3,
                  unsigned long *param_4) {
  unsigned long var_1, var_2, var_3;
  int var_4;
  var_4 = (param_1[param_2] < param_1[1]);
  var_1 = *param_4;
  if (var_1 > param_2) {
    *param_4 = 0;
  } else if (var_4 == (param_1[var_1] <= param_3)) {
    if (var_1 == param_2) return;
    var_1++;
    var_3 = 1;
    while (var_1 <= param_2) {
      if (var_4 == (param_1[var_1] <= param_3)) {
        *param_4 = var_1;
        var_3 *= 2;
        var_1 += var_3;
      } else {
        return;
      }
    }
    var_1 = param_2 + 1;
  } else {
    var_2 = var_1 - 1;
    var_3 = 1;
    while (var_2 > var_3 * 2) {
      if (var_4 == (param_1[var_2] <= param_3)) {
        *param_4 = var_2;
        var_2 -= var_3 * 2;
        var_3 *= 2;
      } else {
        *param_4 = var_2;
        return;
      }
    }
    if (var_2 == 0) {
      *param_4 = 0;
      return;
    }
  }
  while (var_1 - *param_4 != 1) {
    var_2 = (var_1 + *param_4) >> 1;
    if (var_4 == (param_1[var_2] <= param_3)) {
      *param_4 = var_2;
      var_1 = var_2;
    } else {
      var_1 = var_2;
    }
  }
}
