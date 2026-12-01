void FUN_001010f9(double *p_10, double *p_14, double *p_18, double *p_20) {
  double d0;
  double d1;
  if (*p_10 > 0.1) {
    d0 = 0.1 * *p_10;
    d1 = 0.2 * *p_10;
    if (*p_14 >= d0) {
      *p_20 += d0;
      *p_10 -= d0;
      *p_14 -= d0;
      if (*p_10 < 0.1) {
        d1 = 0.0;
      } else if (d1 > *p_10 - 0.1) {
        d1 = *p_10 - 0.1;
      }
      *p_18 += d1;
      *p_10 -= d1;
      FUN_001010f9(p_10, p_14, p_18, p_20);
    } else {
      if (*p_10 > *p_14) {
        d0 = *p_14;
      } else {
        d0 = *p_10;
      }
      *p_20 += d0;
      *p_10 -= d0;
      *p_14 = 0.0;
    }
  } else {
    if (*p_10 > *p_14) {
      d0 = *p_14;
    } else {
      d0 = *p_10;
    }
    *p_20 += d0;
    *p_10 -= d0;
    *p_14 = 0.0;
  }
}
