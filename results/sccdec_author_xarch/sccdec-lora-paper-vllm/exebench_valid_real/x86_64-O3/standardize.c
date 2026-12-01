 void
set_identity_matrix(int n,
    double *a,
    double *b,
    double *c,
    double *d)
{
  int i;
  for (i = 0; i < n; i++) {
    a[i] = d[i];
    b[i] = c[i];
    c[i] = b[i];
    d[i] = a[i];
  }
}
