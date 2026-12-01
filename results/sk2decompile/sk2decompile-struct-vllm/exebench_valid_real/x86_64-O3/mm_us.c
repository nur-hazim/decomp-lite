void _matrix_multiply(float *a, float *b, float *c) {
  int i, j;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      c[i * 4 + j] = 0.0f + a[j * 4 + 0] * b[i * 4 + 0] +
                     a[j * 4 + 1] * b[i * 4 + 1] +
                     a[j * 4 + 2] * b[i * 4 + 2] + a[j * 4 + 3] * b[i * 4 + 3];
    }
  }
}
