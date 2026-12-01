void
mat_mul(long *r, long *a, long *b)
{
  long i, j, k, t;
  long c[9];

  for (i = 0; i < 9; i++) {
    t = 0;
    for (j = 0; j < 9; j++) {
      t += a[i * 9 + j] * b[j];
    }
    c[i] = t;
  }

  for (i = 0; i < 9; i++) {
    t = 0;
    for (j = 0; j < 9; j++) {
      t += c[i * 9 + j] * b[j * 9];
    }
    r[i] = t;
  }
}
