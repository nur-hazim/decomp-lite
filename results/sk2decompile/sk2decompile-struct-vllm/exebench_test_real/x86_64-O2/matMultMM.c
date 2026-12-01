int FUN_00101160(double *param, double (*A)[4][4], double (*B)[4]) {
  int i, j, k;
  double sum;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += A[i][j][k] * param[k];
      }
      B[i][j] = sum;
    }
  }
  return 0;
}
