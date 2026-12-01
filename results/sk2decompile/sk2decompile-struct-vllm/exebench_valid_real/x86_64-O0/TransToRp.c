void _copy_matrix(double **A, double **B, double *b) {
  int i, j;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      B[i][j] = A[i][j];
    }
  }
  b[0] = A[1][0];
  b[1] = A[2][0];
  b[2] = A[3][0];
}
