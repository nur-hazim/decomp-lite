int
triangle_intersect_3d(double *p, double *d, double *v0, double *v1, double *v2,
                       double *u, double *v, double *w)
{
  double e1[3], e2[3], n[3], q[3], det, inv_det;


  e1[0] = v1[0] - v0[0];
  e1[1] = v1[1] - v0[1];
  e1[2] = v1[2] - v0[2];
  e2[0] = v2[0] - v0[0];
  e2[1] = v2[1] - v0[1];
  e2[2] = v2[2] - v0[2];


  n[0] = e1[1]*e2[2] - e1[2]*e2[1];
  n[1] = e1[2]*e2[0] - e1[0]*e2[2];
  n[2] = e1[0]*e2[1] - e1[1]*e2[0];


  det = n[0]*e1[0] + n[1]*e1[1] + n[2]*e1[2];


  if (det > 1e-6) {

    q[0] = p[0] - v0[0];
    q[1] = p[1] - v0[1];
    q[2] = p[2] - v0[2];

    *v = (n[0]*q[0] + n[1]*q[1] + n[2]*q[2]) / det;
    if (*v < 0.0) return 0;
    if (*v > det) return 0;


    e2[0] = q[1]*e1[2] - q[2]*e1[1];
    e2[1] = q[2]*e1[0] - q[0]*e1[2];
    e2[2] = q[0]*e1[1] - q[1]*e1[0];

    *w = (d[0]*e2[0] + d[1]*e2[1] + d[2]*e2[2]) / det;
    if (*w < 0.0) return 0;
    if (*v + *w > det) return 0;


    e1[0] = v2[0] - v0[0];
    e1[1] = v2[1] - v0[1];
    e1[2] = v2[2] - v0[2];

    *u = (e1[0]*e2[0] + e1[1]*e2[1] + e1[2]*e2[2]) / det;


    inv_det = 1.0 / det;
    *u *= inv_det;
    *v *= inv_det;
    *w *= inv_det;

    return 1;
  }


  if (det < -1e-6) {

    q[0] = p[0] - v0[0];
    q[1] = p[1] - v0[1];
    q[2] = p[2] - v0[2];

    *v = (n[0]*q[0] + n[1]*q[1] + n[2]*q[2]) / det;
    if (*v > 0.0) return 0;
    if (*v < det) return 0;


    e2[0] = q[1]*e1[2] - q[2]*e1[1];
    e2[1] = q[2]*e1[0] - q[0]*e1[2];
    e2[2] = q[0]*e1[1] - q[1]*e1[0];

    *w = (d[0]*e2[0] + d[1]*e2[1] + d[2]*e2[2]) / det;
    if (*w > 0.0) return 0;
    if (*v + *w < det) return 0;


    e1[0] = v2[0] - v0[0];
    e1[1] = v2[1] - v0[1];
    e1[2] = v2[2] - v0[2];

    *u = (e1[0]*e2[0] + e1[1]*e2[1] + e1[2]*e2[2]) / det;


    inv_det = 1.0 / det;
    *u *= inv_det;
    *v *= inv_det;
    *w *= inv_det;

    return 1;
  }

  return 0;
}
