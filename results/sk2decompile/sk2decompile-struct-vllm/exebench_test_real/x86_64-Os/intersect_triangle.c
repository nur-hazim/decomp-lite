int FUN_001010f9(double *a, double *b, double *c, double *d, double *e,
                 double *u, double *v, double *w) {
  double eps = 1.0;
  double x, y, z, dx, dy, dz, edx, edy, edz, f, g, h, i, j, k, l, m;
  x = c[0];
  y = c[1];
  z = c[2];
  dx = e[0] - x;
  dy = e[1] - y;
  dz = e[2] - z;
  edx = d[0] - x;
  edy = d[1] - y;
  edz = d[2] - z;
  f = b[1] * dz - b[2] * dy;
  g = b[2] * dx - b[0] * dz;
  h = b[0] * dy - b[1] * dx;
  i = edx * f + edy * g + edz * h;
  if (i > eps || i < -eps) {
    dx = a[0] - x;
    dy = a[1] - y;
    dz = a[2] - z;
    m = 1.0 / i;
    j = dx * f + dy * g + dz * h;
    *v = j * m;
    if (*v < 0.0 || *v > eps) {
      return 0;
    }
    k = dy * dz - dz * dy;
    l = dz * dx - dx * dz;
    g = dx * edy - edx * dy;
    h = edx * dz - edz * dx;
    j = b[0] * k + b[1] * l + b[2] * g;
    *w = j * m;
    if (*w < 0.0 || *w + *v > eps) {
      return 0;
    }
    i = edx * k + edy * l + edz * g;
    *u = i * m;
    return 1;
  }
  return 0;
}
