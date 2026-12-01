int _kahan_sum(int n1, double *a, int n2, double *b, double *c) {
  double a0 = a[0];
  double b0 = b[0];
  int nc = 0;
  int i, j;
  int ia, ib;
  double s1, s2;
  double ai, bi;
  double c0, c1;
  double e;
  ia = 0;
  ib = 1;
  if (a0 < b0) {
    ai = b[0];
    bi = a0;
    j = 1;
    i = 0;
  } else {
    bi = b[0];
    ai = a0;
    j = 0;
    i = 1;
  }
  if (ib >= n1 || (ia >= n2 && bi <= ai)) {
    s1 = bi + ai;
    s2 = s1 - bi;
    ia++;
    bi = a[ia];
  } else {
    s1 = bi + ai;
    s2 = s1 - ai;
    ib++;
    ai = a[ib];
  }
  s2 = ai - s2;
  c0 = s1;
  for (int k = 2; k < n1 + n2; k++) {
    if (ib >= n1 || (ia >= n2 && bi <= ai)) {
      c1 = bi + s2;
      e = c1 - bi;
      ia++;
      bi = a[ia];
    } else {
      c1 = bi + s2;
      e = c1 - ai;
      ib++;
      ai = b[ib];
    }
    e = ai - e;
    c0 = c0 + c1;
    double t = c0 - c1;
    c0 = c0 - t;
    c0 = c0 + c1;
    if (e != 0) {
      c[nc] = e;
      nc++;
    }
    c0 = c0;
  }
  if (s2 != 0) {
    c[nc] = s2;
    nc++;
  }
  if (c0 != 0 || nc == 0) {
    c[nc] = c0;
    nc++;
  }
  return nc;
}
