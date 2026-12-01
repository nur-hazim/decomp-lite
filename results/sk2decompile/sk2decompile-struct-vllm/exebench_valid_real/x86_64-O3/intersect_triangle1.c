int FUN_00101100(double *p, double *n, double *v0, double *v1, double *v2,
                 double *u, double *t, double *s) {
  double y0, z0, x1, y1, x0, u0, u1, y2, z2, nx, ny, nz;
  y0 = v0[1];
  z0 = v0[2];
  x1 = v2[1] - y0;
  y1 = v2[2] - z0;
  x0 = v0[0];
  u0 = v2[0] - x0;
  u1 = v1[0] - x0;
  y2 = v1[1] - y0;
  z2 = v1[2] - z0;
  nx = x1 * n[1] - y1 * n[2];
  ny = y1 * n[0] - x1 * n[2];
  nz = x1 * n[2] - y1 * n[0];
  double d = u1 * nx + y2 * ny + z2 * nz;
  if (d > 1e-10) {
    x0 = p[0] - x0;
    y0 = p[1] - y0;
    z0 = p[2] - z0;
    double v = x0 * nx + y0 * ny + z0 * nz;
    *t = v;
    if (v < 0 || v > d) return 0;
    double a = z0 * y2 - z2 * y0;
    double b = z2 * x0 - u0 * z0;
    double c = u0 * y0 - y2 * x0;
    *s = nx * a + ny * b + nz * c;
    if (*s < 0 || *s + *t > d) return 0;
  } else if (d < 1e-8) {
    x0 = p[0] - x0;
    y0 = p[1] - y0;
    z0 = p[2] - z0;
    double v = x0 * nx + y0 * ny + z0 * nz;
    *t = v;
    if (v > 0 || v < d) return 0;
    double a = z0 * y2 - z2 * y0;
    double b = z2 * x0 - u0 * z0;
    double c = u0 * y0 - y2 * x0;
    *s = nx * a + ny * b + nz * c;
    if (*s > 0 || *t + *s < d) return 0;
  } else {
    return 0;
  }
  double inv_d = 1.0 / d;
  *u = u0 * nx + u1 * ny + y2 * nz;
  *u *= inv_d;
  *t *= inv_d;
  *s *= inv_d;
  return 1;
}
