 void sub_10f9(double *A, double *B, double *C) {
  int i, j, k;
  double sum;
  for (i = 0; i < 128; i++) {
    for (j = 0; j < 128; j++) {
      sum = 0.0;
      for (k = 0; k < 128; k++) {
        sum += A[i * 128 + k] * B[k * 128 + j];
      }
      C[i * 128 + j] = sum;
    }
  }
}
