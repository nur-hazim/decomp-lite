void
vecscale(int n, double s, double *v, double *w)
{
  int i;

  if (n <= 0 || s == 0.0)
    return;

  if ((((long)v) & 3) == 0) {
    for (i = 1; i <= n; i += 4) {
      w[i-1] += s * v[i-1];
      w[i] += s * v[i];
      w[i+1] += s * v[i+1];
      w[i+2] += s * v[i+2];
    }
  } else {
    for (i = 1; i <= n; i++)
      w[i-1] += s * v[i-1];
  }
}
