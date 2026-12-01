void
vec_scale(int n, double *a, double s, double *b)
{
  int i;

  if (n <= 0)
    return;

  if (s == 0.0) {
    for (i = 1; i <= n; i++)
      b[i] = 0.0;
    return;
  }

  if ((((long)a) & 3) == 0) {
    double *a1 = a;
    double *b1 = b;
    int i1 = n & ~3;

    for (; i1 > 0; i1 -= 4) {
      b1[1] = a1[1] * s + b1[1];
      b1[2] = a1[2] * s + b1[2];
      b1[3] = a1[3] * s + b1[3];
      b1[4] = a1[4] * s + b1[4];
      a1 += 4;
      b1 += 4;
    }
    for (i = 1; i <= n; i++)
      b[i] = a[i] * s + b[i];
  }
  else {
    for (i = 1; i <= n; i++)
      b[i] = a[i] * s + b[i];
  }
}
