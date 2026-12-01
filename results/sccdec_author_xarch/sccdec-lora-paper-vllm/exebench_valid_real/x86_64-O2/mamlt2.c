 void
multiply_matrix_vector(double *m, double *v, double *r)
{
  int i;
  for (i = 0; i < 4; i++) {
    r[i*2] = m[i*4+0]*v[0] + m[i*4+1]*v[1] + m[i*4+2]*v[2] + m[i*4+3]*v[3];
    r[i*2+1] = m[i*4+4]*v[0] + m[i*4+5]*v[1] + m[i*4+6]*v[2] + m[i*4+7]*v[3];
  }
}
