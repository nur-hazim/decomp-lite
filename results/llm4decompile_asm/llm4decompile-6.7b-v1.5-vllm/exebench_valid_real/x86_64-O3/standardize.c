void
mat_init_id(long n,
            long *a,
            long *b,
            long *c)
{
  long i;

  for (i = 0; i < n; i++) {
    a[i] = b[i] = c[i] = 0;
  }
  for (i = 0; i < n; i++) {
    a[i] = b[i] = c[i] = 1;
  }
}
