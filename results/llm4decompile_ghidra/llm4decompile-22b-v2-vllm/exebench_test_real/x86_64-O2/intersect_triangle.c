int
triangle_intersect_3d(double *p, double *d, double *v0, double *v1, double *v2,
                       double *u0, double *u1, double *u2)
{
  double edge1[3], edge2[3], tvec[3], pvec[3], qvec[3];
  double det, inv_det;


  edge1[0] = v1[0] - v0[0];
  edge1[1] = v1[1] - v0[1];
  edge1[2] = v1[2] - v0[2];
  edge2[0] = v2[0] - v0[0];
  edge2[1] = v2[1] - v0[1];
  edge2[2] = v2[2] - v0[2];

  pvec[0] = d[1] * edge2[2] - d[2] * edge2[1];
  pvec[1] = d[2] * edge2[0] - d[0] * edge2[2];
  pvec[2] = d[0] * edge2[1] - d[1] * edge2[0];

  det = (edge1[0] * pvec[0] + edge1[1] * pvec[1] + edge1[2] * pvec[2]);


  if (det > -1e-10 && det < 1e-10)
    return 0;

  inv_det = 1.0 / det;

  tvec[0] = p[0] - v0[0];
  tvec[1] = p[1] - v0[1];
  tvec[2] = p[2] - v0[2];

  *u0 = (tvec[0] * pvec[0] + tvec[1] * pvec[1] + tvec[2] * pvec[2]) * inv_det;

  if (*u0 < 0.0 || *u0 > 1.0)
    return 0;

  qvec[0] = tvec[1] * edge1[2] - tvec[2] * edge1[1];
  qvec[1] = tvec[2] * edge1[0] - tvec[0] * edge1[2];
  qvec[2] = tvec[0] * edge1[1] - tvec[1] * edge1[0];

  *u1 = (d[0] * qvec[0] + d[1] * qvec[1] + d[2] * qvec[2]) * inv_det;

  if (*u1 < 0.0 || *u0 + *u1 > 1.0)
    return 0;

  *u2 = 1.0 - *u0 - *u1;

  return 1;
}
