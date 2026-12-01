 void sub_10f9(int n, long *a, long *b, long *c, long *d, long *e, long *f) {
  long i;
  for (i = 0; i < 3; i++) {
    if (i < n) {
      a[i] = d[i];
      b[i] = e[i];
      c[i] = f[i];
    } else {
      a[i] = 0;
      b[i] = 1;
      c[i] = 1;
    }
  }
}
