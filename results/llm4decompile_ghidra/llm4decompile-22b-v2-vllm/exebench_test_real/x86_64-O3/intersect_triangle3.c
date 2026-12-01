int
triangle_intersect_3d(double *p, double *d, double *v0, double *v1, double *v2,
                       double *u, double *v, double *w)
{
  double e1[3], e2[3], n[3], q[3], s, t, det, inv_det;


  e1[0] = v1[0] - v0[0];
  e1[1] = v1[1] - v0[1];
  e1[2] = v1[2] - v0[2];
  e2[0] = v2[0] - v0[0];
  e2[1] = v2[1] - v0[1];
  e2[2] = v2[2] - v0[2];


  n[0] = e1[1]*e2[2] - e1[2]*e2[1];
  n[1] = e1[2]*e2[0] - e1[0]*e2[2];
  n[2] = e1[0]*e2[1] - e1[1]*e2[0];


  q[0] = p[0] - v0[0];
  q[1] = p[1] - v0[1];
  q[2] = p[2] - v0[2];

  det = n[0]*e1[0] + n[1]*e1[1] + n[2]*e1[2];

  if (det > 1e-6) {
    s = n[0]*q[0] + n[1]*q[1] + n[2]*q[2];
    *v = s;
    if (*v < 0 || *v > det) return 0;

    t = d[0]*q[0] + d[1]*q[1] + d[2]*q[2];
    *w = t;
    if (*w < 0 || *w + *v > det) return 0;
  } else if (det < -1e-6) {
    s = n[0]*q[0] + n[1]*q[1] + n[2]*q[2];
    *v = s;
    if (*v > 0 || *v > det) return 0;

    t = d[0]*q[0] + d[1]*q[1] + d[2]*q[2];
    *w = t;
    if (*w > 0 || *w + *v > det) return 0;
  } else return 0;

  inv_det = 1.0 / det;
  *u = (e2[1]*q[2] - e2[2]*q[1])*inv_det;
  *v *= inv_det;
  *w *= inv_det;

  return 1;
}
