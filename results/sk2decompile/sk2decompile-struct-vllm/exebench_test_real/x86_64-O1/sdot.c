float _vec_dot(long n, float *x, long sx, float *y, long sy) {
  int i, ix, m;
  float sum = 0.0;
  if (n < 1) {
    return 0.0;
  }
  if (sx == 1 && sy == 1) {
    m = n % 5;
    for (i = 0; i < m; i++) {
      sum += x[i] * y[i];
    }
    ix = m;
    for (i = ix; i + 5 <= n; i += 5) {
      sum += x[i] * y[i];
      sum += x[i + 1] * y[i + 1];
      sum += x[i + 2] * y[i + 2];
      sum += x[i + 3] * y[i + 3];
      sum += x[i + 4] * y[i + 4];
    }
  } else {
    int ix0 = 1, iy0 = 1;
    if (sx < 0) {
      ix0 = sx * (1 - n) + 1;
    }
    if (sy < 0) {
      iy0 = sy * (1 - n) + 1;
    }
    sum = 0.0;
    for (i = 0; i < n; i++) {
      sum += x[ix0 - 1] * y[iy0 - 1];
      ix0 += sx;
      iy0 += sy;
    }
  }
  return sum;
}
