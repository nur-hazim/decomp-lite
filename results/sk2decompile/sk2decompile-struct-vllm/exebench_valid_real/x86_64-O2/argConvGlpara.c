void FUN_00101100(double *a, float *b) {
  int i;
  for (i = 0; i < 3; i++) {
    b[0 + i] = (float)a[0 + i];
    b[4 + i] = (float)a[4 + i];
    b[8 + i] = (float)a[8 + i];
    b[12 + i] = (float)a[12 + i];
  }
  b[3] = 0.0f;
  b[7] = 0.0f;
  b[11] = 0.0f;
  b[15] = 1.0f;
}
