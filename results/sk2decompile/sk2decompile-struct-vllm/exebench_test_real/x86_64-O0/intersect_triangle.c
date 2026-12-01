int FUN_00101119(double *a, double *b, double *v0, double *v1, double *v2,
                 double *u1, double *u2, double *u3) {
  double e1[3], e2[3], n[3], denom;
  double a0, a1, a2;
  e1[0] = v1[0] - v0[0];
  e1[1] = v1[1] - v0[1];
  e1[2] = v1[2] - v0[2];
  e2[0] = v2[0] - v0[0];
  e2[1] = v2[1] - v0[1];
  e2[2] = v2[2] - v0[2];
  n[0] = e1[1] * e2[2] - e1[2] * e2[1];
  n[1] = e1[2] * e2[0] - e1[0] * e2[2];
  n[2] = e1[0] * e2[1] - e1[1] * e2[0];
  denom = e1[0] * n[0] + e1[1] * n[1] + e1[2] * n[2];
  if (denom > 1e-10 && denom < 1e+08) {
    return 0;
  }
  denom = 1.0 / denom;
  a0 = a[0] - v0[0];
  a1 = a[1] - v0[1];
  a2 = a[2] - v0[2];
  *u2 = a0 * n[0] + a1 * n[1] + a2 * n[2];
  *u2 *= denom;
  if (*u2 < 0 || *u2 > 1e+08) {
    return 0;
  }
  n[0] = e1[1] * a2 - e1[2] * a1;
  n[1] = e1[2] * a0 - e1[0] * a2;
  n[2] = e1[0] * a1 - e1[1] * a0;
  *u3 = b[0] * n[0] + b[1] * n[1] + b[2] * n[2];
  *u3 *= denom;
  if (*u3 < 0 || *u2 + *u3 > 1e+08) {
    return 0;
  }
  *u1 = e2[0] * n[0] + e2[1] * n[1] + e2[2] * n[2];
  *u1 *= denom;
  return 1;
}
