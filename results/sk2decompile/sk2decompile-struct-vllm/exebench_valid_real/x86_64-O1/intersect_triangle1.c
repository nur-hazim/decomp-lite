int FUN_001010f9(double *p, double *n, double *v0, double *v1, double *v2,
                 double *u, double *v, double *w) {
  double x0, dx0, y0, dy0, z0, dz0, x1, y1, z1, nx, ny, nz;
  x0 = v0[0];
  dx0 = v1[0] - x0;
  y0 = v0[1];
  dy0 = v1[1] - y0;
  z0 = v0[2];
  dz0 = v1[2] - z0;
  x1 = v2[0] - x0;
  y1 = v2[1] - y0;
  z1 = v2[2] - z0;
  nx = n[1] * z1 - n[2] * y1;
  ny = n[2] * x1 - n[0] * z1;
  nz = n[0] * y1 - n[1] * x1;
  double d = dx0 * nx + dy0 * ny + dz0 * nz;
  if (d > 1e-10) {
    x0 = p[0] - x0;
    y0 = p[1] - y0;
    z0 = p[2] - z0;
    double r = x0 * nx + y0 * ny + z0 * nz;
    *v = r;
    if (r < 0) return 0;
    if (r > d) return 0;
    double nx1 = y0 * dz0 - z0 * dy0;
    double ny1 = z0 * dx0 - y0 * x1;
    double nz1 = dx0 * y0 - dy0 * x0;
    double s = n[0] * nx1 + n[1] * ny1 + n[2] * nz1;
    *w = s;
    if (s < 0) return 0;
    if (s + *v > d) return 0;
  } else if (d < 1e-10) {
    x0 = p[0] - x0;
    y0 = p[1] - y0;
    z0 = p[2] - z0;
    double r = x0 * nx + y0 * ny + z0 * nz;
    *v = r;
    if (r > 0) return 0;
    if (r < d) return 0;
    double nx1 = y0 * dz0 - z0 * dy0;
    double ny1 = z0 * dx0 - y0 * x1;
    double nz1 = dx0 * y0 - dy0 * x0;
    double s = n[0] * nx1 + n[1] * ny1 + n[2] * nz1;
    *w = s;
    if (s > 0) return 0;
    if (s + *v < d) return 0;
  } else {
    return 0;
  }
  double inv_d = 1.0 / d;
  *u = inv_d * (x1 * x0 + y1 * y0 + z1 * z0);
  *v *= inv_d;
  *w *= inv_d;
  return 1;
}
