int FUN_00101119(double *p, double *n, double *v0, double *v1, double *v2,
                 double *t, double *u, double *v) {
  int result = 0;
  double e1x, e1y, e1z;
  double e2x, e2y, e2z;
  double nx, ny, nz;
  double den, p0x, p0y;
  double p0z, p1x, p1y;
  e1x = v1[0] - v0[0];
  e1y = v1[1] - v0[1];
  e1z = v1[2] - v0[2];
  e2x = v2[0] - v0[0];
  e2y = v2[1] - v0[1];
  e2z = v2[2] - v0[2];
  nx = n[1] * e2z - n[2] * e2y;
  ny = n[2] * e2x - n[0] * e2z;
  nz = n[0] * e2y - n[1] * e2x;
  den = nx * e1x + ny * e1y + nz * e1z;
  if (den > 1e-06) {
    p0x = p[0] - v0[0];
    p0y = p[1] - v0[1];
    p0z = p[2] - v0[2];
    *u = nx * p0x + ny * p0y + nz * p0z;
    if ((*u >= 0.0) && (*u <= den)) {
      p1x = e1y * p0z - e1z * p0y;
      p1y = e1z * p0x - e1x * p0z;
      p0y = e1x * p0y - e1y * p0x;
      *v = nx * p1x + ny * p1y + nz * p0y;
      if ((*v >= 0.0) && (*v + *u <= den)) {
        den = 1.0 / den;
        *t = (nx * e2x + ny * e2y + nz * e2z) * den;
        *u *= den;
        *v *= den;
        result = 1;
      }
    }
  } else if (den < 1e-08) {
    p0x = p[0] - v0[0];
    p0y = p[1] - v0[1];
    p0z = p[2] - v0[2];
    *u = nx * p0x + ny * p0y + nz * p0z;
    if ((*u <= 0.0) && (*u >= den)) {
      p1x = e1y * p0z - e1z * p0y;
      p1y = e1z * p0x - e1x * p0z;
      p0y = e1x * p0y - e1y * p0x;
      *v = nx * p1x + ny * p1y + nz * p0y;
      if ((*v <= 0.0) && (*u + *v >= den)) {
        den = 1.0 / den;
        *t = (nx * e2x + ny * e2y + nz * e2z) * den;
        *u *= den;
        *v *= den;
        result = 1;
      }
    }
  }
  return result;
}
