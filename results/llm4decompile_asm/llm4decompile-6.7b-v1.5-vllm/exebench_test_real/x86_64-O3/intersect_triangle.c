int
triangle_intersect(double *p, double *v0, double *v1, double *v2,
                   double *o, double *d, double *t, double *u, double *v)
{
  double a, b, c, d0, d1, d2, inv_det, uu, vv, ww;
  double e0[3], e1[3], e2[3];

  e0[0] = v1[0] - v0[0];
  e0[1] = v1[1] - v0[1];
  e0[2] = v1[2] - v0[2];

  e1[0] = v2[0] - v0[0];
  e1[1] = v2[1] - v0[1];
  e1[2] = v2[2] - v0[2];

  e2[0] = o[0] - v0[0];
  e2[1] = o[1] - v0[1];
  e2[2] = o[2] - v0[2];

  a = e0[0] * e1[1] - e0[1] * e1[0];
  b = e0[0] * e1[2] - e0[2] * e1[0];
  c = e0[1] * e1[2] - e0[2] * e1[1];

  d0 = e2[0] * a + e2[1] * b + e2[2] * c;

  if (d0 > -1e-6 && d0 < 1e-6)
    return 0;

  inv_det = 1.0 / d0;

  d1 = d[0] * e1[1] - d[1] * e1[0];
  d2 = d[0] * e1[2] - d[2] * e1[0];

  uu = e2[0] * d1 + e2[1] * d2;
  *u = uu * inv_det;

  if (*u < 0.0 || *u > 1.0)
    return 0;

  d1 = d[1] * e1[2] - d[2] * e1[1];
  d2 = d[2] * e1[0] - d[0] * e1[2];

  vv = e2[1] * d1 + e2[2] * d2;
  *v = vv * inv_det;

  if (*v < 0.0 || *v > 1.0)
    return 0;

  if (*u + *v > 1.0)
    return 0;

  ww = e2[2] * a + e2[0] * b + e2[1] * c;
  *t = ww * inv_det;

  if (*t < 0.0)
    return 0;

  return 1;
}
