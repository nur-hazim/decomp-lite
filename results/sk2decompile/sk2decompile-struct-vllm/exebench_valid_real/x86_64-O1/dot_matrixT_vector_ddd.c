void FUN_001010f9(double *a, double *b, double *c) {
  c[0] = a[0] * b[0] + a[3] * b[1] + a[6] * b[2];
  c[1] = a[1] * b[0] + a[4] * b[1] + a[7] * b[2];
  c[2] = a[2] * b[0] + a[5] * b[1] + a[8] * b[2];
}
