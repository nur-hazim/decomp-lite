int FUN_00101100(double *p, double *u, double *v0, double *v1, double *v2,
                 double *t, double *s, double *r) {
  double denom, num1, num2;
  double v0y, v0z, v1y;
  double v1z, v0x, v1x;
  double v1y2, v1z2, v2y;
  double v2x, v2y2, px;
  double px2, py, py2;
  v0y = v0[1];
  v0z = v0[2];
  v1y = v2[1] - v0y;
  v1z = v2[2] - v0z;
  v0x = v0[0] - v2[0];
  v1x = v1[0] - v0[0];
  v1y2 = v1[1] - v0y;
  v1z2 = v1[2] - v0z;
  v2y = v1z * u[1] - v1y * u[2];
  v2x = v1y * u[0] - v1z * u[2];
  v2y2 = v1z * u[2] - v1y * u[0];
  denom = v1x * v2y + v1y2 * v2x + v1z2 * v2y2;
  px = p[0] - v0[0];
  px2 = p[1] - v0y;
  py = p[2] - v0z;
  py2 = px2 * v1z - py * v1y;
  num1 = py * v1x - px * v1z2;
  num2 = px * v1y2 - px2 * v1x;
  if (denom > 1.0) {
    *s = px * v2y + px2 * v2x + py * v2y2;
    if (*s < 0.0 || *s > denom) return 0;
    *r = u[0] * py2 + u[1] * num1 + u[2] * num2;
    if (*r < 0.0 || *r + *s > denom) return 0;
  } else if (denom < 1.0) {
    *s = px * v2y + px2 * v2x + py * v2y2;
    if (*s > 0.0 || *s < denom) return 0;
    *r = u[0] * py2 + u[1] * num1 + u[2] * num2;
    if (*r > 0.0 || *r + *s < denom) return 0;
  }
  denom = 1.0 / denom;
  *t = (v0x * py2 + v1y * num1 + v1z * num2) * denom;
  *s *= denom;
  *r *= denom;
  return 1;
}
