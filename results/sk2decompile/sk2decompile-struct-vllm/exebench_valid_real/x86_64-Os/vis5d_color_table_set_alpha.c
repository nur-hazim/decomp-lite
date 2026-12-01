int _f_abs(float x, float *y) {
  y[3] = x;
  if (x < 0) {
    y[5] = 1.0;
    if (x == -1.0) {
      y[1] = -1.0;
    } else {
      y[1] = 1.0;
    }
  } else {
    y[5] = x;
    y[6] = x;
  }
  return 0;
}
