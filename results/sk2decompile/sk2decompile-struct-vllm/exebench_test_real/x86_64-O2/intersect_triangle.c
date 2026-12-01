int FUN_00101100(double *a, double *b, double *c, double *d, double *e,
                 double *f, double *g, double *h) {
  double i = 1.0;
  double j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
  j = c[0];
  k = c[1];
  l = c[2];
  m = e[0] - j;
  n = e[1] - k;
  o = e[2] - l;
  p = d[0] - j;
  q = d[1] - k;
  r = d[2] - l;
  s = b[0];
  t = b[1];
  u = b[2];
  v = n * u - o * t;
  w = o * t - n * u;
  x = o * s - m * u;
  y = m * t - o * s;
  z = n * s - p * t;
  r = v * p + w * q + x * r;
  if (r > i || 1.000001 < r) {
    j = a[0] - j;
    k = a[1] - k;
    l = a[2] - l;
    r = i / r;
    *g = r * (j * v + k * w + l * x);
    if (*g < 0.0 || i < *g) {
      return 0;
    }
    r = r * (k * y - l * z);
    *h = r * b[0] + r * b[1] + r * b[2];
    if (*h < 0.0 || *g + *h > i) {
      return 0;
    }
    *f = r * (j * y - l * w) + r * (l * z - j * x);
    return 1;
  }
  return 0;
}
