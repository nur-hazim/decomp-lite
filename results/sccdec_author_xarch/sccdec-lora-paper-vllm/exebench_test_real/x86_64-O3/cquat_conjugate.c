 void
invert_vector(double *v, double *v1)
{
  v[0] = -v1[0];
  v[1] = -v1[1];
  v[2] = -v1[2];
  v[3] = v1[3];
}
