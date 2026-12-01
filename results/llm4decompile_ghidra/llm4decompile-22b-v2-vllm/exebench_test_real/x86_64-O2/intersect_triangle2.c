int
triangle_intersect_3d(double *p1, double *p2, double *p3, double *n, double *d,
                       double *u, double *v, double *w)
{
  double e1[3], e2[3], t[3], det, inv_det, a, b;


  e1[0] = p2[0] - p3[0];
  e1[1] = p2[1] - p3[1];
  e1[2] = p2[2] - p3[2];
  e2[0] = p1[0] - p3[0];
  e2[1] = p1[1] - p3[1];
  e2[2] = p1[2] - p3[2];
  t[0] = d[0] - p3[0];
  t[1] = d[1] - p3[1];
  t[2] = d[2] - p3[2];

  det = -(n[0]*e1[0] + n[1]*e1[1] + n[2]*e1[2]);

  a = -(t[0]*e1[0] + t[1]*e1[1] + t[2]*e1[2]);
  b = (e2[0]*e1[0] + e2[1]*e1[1] + e2[2]*e1[2]);

  if (det > 1.0e-15)
    {
      *u = a;
      if (*u < 0.0 || *u > det) return 0;

      *v = -(t[0]*e2[0] + t[1]*e2[1] + t[2]*e2[2]);
      if (*v < 0.0 || *v > det) return 0;

      *w = (t[0]*n[0] + t[1]*n[1] + t[2]*n[2]);
      if (*w < 0.0 || *w > det) return 0;
    }
  else if (det < -1.0e-15)
    {
      *u = a;
      if (*u > 0.0 || *u < det) return 0;

      *v = -(t[0]*e2[0] + t[1]*e2[1] + t[2]*e2[2]);
      if (*v > 0.0 || *v < det) return 0;

      *w = (t[0]*n[0] + t[1]*n[1] + t[2]*n[2]);
      if (*w > 0.0 || *w < det) return 0;
    }
  else
    return 0;

  inv_det = 1.0 / det;
  *u *= inv_det;
  *v *= inv_det;
  *w *= inv_det;

  return 1;
}
