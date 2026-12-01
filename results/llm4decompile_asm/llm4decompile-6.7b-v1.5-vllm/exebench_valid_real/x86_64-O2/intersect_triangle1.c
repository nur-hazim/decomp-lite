int
triangle_intersect(double *p, double *e1, double *e2, double *e3,
     double *o, double *d, double *t, double *u, double *v)
{
  double a, b, c, d0, d1, d2, inv_denom;

  d0 = e1[0] - o[0];
  d1 = e1[1] - o[1];
  d2 = e1[2] - o[2];

  a = e2[0] - e1[0];
  b = e2[1] - e1[1];
  c = e2[2] - e1[2];

  inv_denom = 1.0 / (a * (e3[1] - e2[1]) - b * (e3[0] - e2[0]));

  d0 = d[0] - o[0];
  d1 = d[1] - o[1];
  d2 = d[2] - o[2];

  *u = a * d1 - b * d0;
  *v = -c * d0 - a * d2;
  *t = c * d1 - b * d2;

  *u *= inv_denom;
  *v *= inv_denom;
  *t *= inv_denom;

  if (*u < 0.0 || *v < 0.0 || *t < 0.0)
    return 0;

  if (*u + *v > 1.0 || *u + *t > 1.0 || *v + *t > 1.0)
    return 0;

  return 1;
}
