 void sub_1160(float *x, float *A, float *y) {
  int i, j;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      y[i * 4 + j] = x[i * 4] * A[j * 4] + x[i * 4 + 1] * A[j * 4 + 1] +
                    x[i * 4 + 2] * A[j * 4 + 2] + x[i * 4 + 3] * A[j * 4 + 3];
    }
  }
}
