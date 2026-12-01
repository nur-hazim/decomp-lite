 void sub_10f9(double *A, double *B, double *C) {
  int i, j, k;
  int i_1, j_1, k_1;
  double sum;
  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      i_1 = i * 64;
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        j_1 = j * 64;
        k_1 = k * 64;
        sum += A[i_1 + k] * B[k_1 + j];
      }
      C[i_1 + j] = sum;
    }
  }
}
