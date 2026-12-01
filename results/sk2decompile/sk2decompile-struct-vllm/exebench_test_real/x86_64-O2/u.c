void FUN_00101100(double param1, double param2, double param3, int *param4) {
  double d;
  if (param2 > param1) {
    d = 0.0;
    if (param1 >= 0.0) {
      while (d <= param1) {
        d += param3;
      }
    } else {
      while (d >= param1 + param3) {
        d -= param3;
      }
      if (d == param1) {
        d += param3;
      }
    }
    if (d < param2) {
      while (d < param2) {
        d += param3;
        (*param4)++;
      }
    }
  } else if (param1 > param2) {
    d = 0.0;
    if (param1 > 0.0) {
      while (d <= param1 - param3) {
        d += param3;
      }
      if (d == param1) {
        d -= param3;
      }
    } else {
      while (d >= param1) {
        d -= param3;
      }
    }
    if (d > param2) {
      while (d > param2) {
        d -= param3;
        (*param4)++;
      }
    }
  }
}
