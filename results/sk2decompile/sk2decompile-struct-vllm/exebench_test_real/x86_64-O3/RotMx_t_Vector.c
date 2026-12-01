void _mul_mod(int *c, int *a, int *b, int p) {
  int i;
  c[0] = a[0] * b[0];
  for (i = 1; i < 3; i++) {
    c[0] += a[i] * b[i];
    c[0] = (c[0] < 0) ? c[0] + p : c[0] % p;
  }
  for (i = 3; i < 6; i++) {
    c[i - 3] = a[i] * b[0];
    c[i - 3] += a[i + 3] * b[1];
    c[i - 3] = (c[i - 3] < 0) ? c[i - 3] + p : c[i - 3] % p;
  }
}
