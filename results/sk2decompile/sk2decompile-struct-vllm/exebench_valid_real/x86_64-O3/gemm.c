void FUN_00101100(double *pA, double *pB, double *pC) {
  int i, j, k;
  double sum;
  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        sum += pA[i * 64 + k] * pB[k * 64 + j];
      }
      pC[i * 64 + j] = sum;
    }
  }
}
