int FUN_00101119(double *a, double *b, double *v0, double *v1, double *v2,
                 double *u, double *v, double *w) {
  double d1[3], d2[3], n[3], den, num, d[3], iden;
  int ret;
  d1[0] = v1[0] - v0[0];
  d1[1] = v1[1] - v0[1];
  d1[2] = v1[2] - v0[2];
  d2[0] = v2[0] - v0[0];
  d2[1] = v2[1] - v0[1];
  d2[2] = v2[2] - v0[2];
  n[0] = d1[1] * d2[2] - d1[2] * d2[1];
  n[1] = d1[2] * d2[0] - d1[0] * d2[2];
  n[2] = d1[0] * d2[1] - d1[1] * d2[0];
  den = n[0] * d1[0] + n[1] * d1[1] + n[2] * d1[2];
  d[0] = a[0] - v0[0];
  d[1] = a[1] - v0[1];
  d[2] = a[2] - v0[2];
  iden = 1.0 / den;
  num = n[0] * d[0] + n[1] * d[1] + n[2] * d[2];
  if (den > 1e-8) {
    *v = num;
    if ((*v < 0.0) || (*v > den)) {
      return 0;
    }
  } else if (den < -1e-8) {
    return 0;
  }
  *w = n[0] * b[0] + n[1] * b[1] + n[2] * b[2];
  if ((*w < 0.0) || (*v + *w > den)) {
    return 0;
  }
  *u = (d2[0] * d[0] + d2[1] * d[1] + d2[2] * d[2]) * iden;
  *v *= iden;
  *w *= iden;
  ret = 1;
  return ret;
}
