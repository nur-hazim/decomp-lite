 void sub_10f9(long *a, long *b, long *c) {
  long i;
  long t[2];
  t[0] = 0;
  t[1] = 0;
  for (i = 0; i < 16; i++) {
    t[0] += b[i] * c[i];
    t[1] += b[i] * c[i];
  }
  a[0] = t[0];
  a[1] = t[1];
}
