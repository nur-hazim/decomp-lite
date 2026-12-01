 void d2f(double *d, float *f) {
  int i;
  for (i = 0; i < 3; i++) {
    f[i] = (float)d[i];
    f[i+3] = (float)d[i+3];
    f[i+6] = (float)d[i+6];
  }
  f[9] = f[12] = f[15] = 0.0f;
  f[14] = 1.0f;
}
