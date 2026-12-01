int
triangle_intersect_3d(const double *orig, const double *dir,
                       const double *v0, const double *v1, const double *v2,
                       double *u, double *v, double *w)
{
  double e1[3], e2[3], pvec[3], qvec[3];
  double det, inv_det;


  e1[0] = v1[0] - v0[0];
  e1[1] = v1[1] - v0[1];
  e1[2] = v1[2] - v0[2];
  e2[0] = v2[0] - v0[0];
  e2[1] = v2[1] - v0[1];
  e2[2] = v2[2] - v0[2];


  pvec[0] = (dir[1] * e2[2]) - (dir[2] * e2[1]);
  pvec[1] = (dir[2] * e2[0]) - (dir[0] * e2[2]);
  pvec[2] = (dir[0] * e2[1]) - (dir[1] * e2[0]);


  det = (e1[0] * pvec[0]) + (e1[1] * pvec[1]) + (e1[2] * pvec[2]);


  if (det > -1e-10 && det < 1e-10)
    return 0;

  inv_det = 1.0 / det;


  qvec[0] = orig[0] - v0[0];
  qvec[1] = orig[1] - v0[1];
  qvec[2] = orig[2] - v0[2];


  *u = ((qvec[0] * pvec[0]) + (qvec[1] * pvec[1]) + (qvec[2] * pvec[2])) * inv_det;

  if (*u < 0.0 || *u > 1.0)
    return 0;


  qvec[0] = (dir[1] * e1[2]) - (dir[2] * e1[1]);
  qvec[1] = (dir[2] * e1[0]) - (dir[0] * e1[2]);
  qvec[2] = (dir[0] * e1[1]) - (dir[1] * e1[0]);


  *v = ((qvec[0] * orig[0]) + (qvec[1] * orig[1]) + (qvec[2] * orig[2])) * inv_det;

  if (*v < 0.0 || *v > 1.0)
    return 0;


  if (*u + *v > 1.0)
    return 0;


  qvec[0] = (dir[1] * e2[2]) - (dir[2] * e2[1]);
  qvec[1] = (dir[2] * e2[0]) - (dir[0] * e2[2]);
  qvec[2] = (dir[0] * e2[1]) - (dir[1] * e2[0]);


  *w = ((qvec[0] * orig[0]) + (qvec[1] * orig[1]) + (qvec[2] * orig[2])) * inv_det;

  if (*w < 0.0 || *w > 1.0)
    return 0;

  return 1;
}
