int
triangle_intersect_triangle(double *p1, double *p2, double *p3, double *q1, double *q2, double *q3, double *alpha, double *beta)
{
  double p1p2[3], p1p3[3], p2p3[3], q1q2[3], q1q3[3], q2q3[3];
  double n1[3], n2[3];
  double d;

  p1p2[0] = p2[0] - p1[0];
  p1p2[1] = p2[1] - p1[1];
  p1p2[2] = p2[2] - p1[2];

  p1p3[0] = p3[0] - p1[0];
  p1p3[1] = p3[1] - p1[1];
  p1p3[2] = p3[2] - p1[2];

  q1q2[0] = q2[0] - q1[0];
  q1q2[1] = q2[1] - q1[1];
  q1q2[2] = q2[2] - q1[2];

  q1q3[0] = q3[0] - q1[0];
  q1q3[1] = q3[1] - q1[1];
  q1q3[2] = q3[2] - q1[2];

  q2q3[0] = q3[0] - q2[0];
  q2q3[1] = q3[1] - q2[1];
  q2q3[2] = q3[2] - q2[2];

  n1[0] = p1p2[1]*p1p3[2] - p1p2[2]*p1p3[1];
  n1[1] = p1p2[2]*p1p3[0] - p1p2[0]*p1p3[2];
  n1[2] = p1p2[0]*p1p3[1] - p1p2[1]*p1p3[0];

  d = -(n1[0]*p1[0] + n1[1]*p1[1] + n1[2]*p1[2]);

  n2[0] = q1q2[1]*q1q3[2] - q1q2[2]*q1q3[1];
  n2[1] = q1q2[2]*q1q3[0] - q1q2[0]*q1q3[2];
  n2[2] = q1q2[0]*q1q3[1] - q1q2[1]*q1q3[0];

  if (n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d > 0.0)
    {
      *alpha = -(n2[0]*q1[0] + n2[1]*q1[1] + n2[2]*q1[2] + d);
      if (*alpha < 0.0 || *alpha > n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d)
 return 0;
      *beta = n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2];
      if (*beta < 0.0 || *beta + *alpha > n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d)
 return 0;
    }
  else if (n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d < 0.0)
    {
      *alpha = n2[0]*q1[0] + n2[1]*q1[1] + n2[2]*q1[2] + d;
      if (*alpha > 0.0 || *alpha + n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d < 0.0)
 return 0;
      *beta = -(n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2]);
      if (*beta > 0.0 || *beta + *alpha > n1[0]*q1[0] + n1[1]*q1[1] + n1[2]*q1[2] + d)
 return 0;
    }
  else
    return 0;

  *alpha /= n1[0]*q1q2[0] + n1[1]*q1q2[1] + n1[2]*q1q2[2];
  *beta /= n1[0]*q1q2[0] + n1[1]*q1q2[1] + n1[2]*q1q2[2];

  return 1;
}
