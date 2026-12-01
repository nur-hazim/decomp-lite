 void sub_116e(double *a, double *b, double *c, size_t n) {
  int i;
  *a = 0.0;
  for (i = 0; i < n; i++)
    *a += b[i] * c[i];
}
