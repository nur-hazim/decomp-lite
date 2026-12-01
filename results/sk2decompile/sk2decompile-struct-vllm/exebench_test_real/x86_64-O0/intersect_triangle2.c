int FUN_00101119(double *p, double *q, double *a, double *b, double *c,
                 double *u, double *v, double *w) {
  int hit = 0;
  double abx, aby, abz;
  double acx, acy, acz;
  double qpx, qpy, qpz;
  double r, s, t;
  double vb, wc, d;
  abx = b[0] - a[0];
  aby = b[1] - a[1];
  abz = b[2] - a[2];
  acx = c[0] - a[0];
  acy = c[1] - a[1];
  acz = c[2] - a[2];
  qpx = q[1] * acz - q[2] * acy;
  qpy = q[2] * acx - q[0] * acz;
  qpz = q[0] * acy - q[1] * acx;
  r = abx * qpx + aby * qpy + abz * qpz;
  s = p[0] - a[0];
  t = p[1] - a[1];
  vb = p[2] - a[2];
  wc = 1.0 / r;
  if (r > 1e-8) {
    *v = s * qpx + t * qpy + vb * qpz;
    if ((*v < 0.0) || (*v > r)) {
      return hit;
    }
    d = aby * vb - abz * t;
    qpx = vb * s - abx * vb;
    qpy = abx * t - aby * s;
    *w = q[0] * d + q[1] * qpx + q[2] * qpy;
    if ((*w < 0.0) || (*v + *w > r)) {
      return hit;
    }
    *u = (acx * d + acy * qpx + acz * qpy) * wc;
    *v *= wc;
    *w *= wc;
    hit = 1;
  } else if (r < -1e-8) {
    *v = s * qpx + t * qpy + vb * qpz;
    if ((*v > 0.0) || (*v < r)) {
      return hit;
    }
    d = aby * vb - abz * t;
    qpx = vb * s - abx * vb;
    qpy = abx * t - aby * s;
    *w = q[0] * d + q[1] * qpx + q[2] * qpy;
    if ((*w > 0.0) || (*v + *w < r)) {
      return hit;
    }
    *u = (acx * d + acy * qpx + acz * qpy) * wc;
    *v *= wc;
    *w *= wc;
    hit = 1;
  }
  return hit;
}
