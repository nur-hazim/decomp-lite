void _matrix_multiply(int *result, int *matrix1, int *matrix2, int mod) {
  if (mod >= 1) {
    *result = matrix1[0] * matrix2[0];
    *result = *result + matrix1[1] * matrix2[1];
    *result = *result + matrix1[2] * matrix2[2];
    *result = *result % mod;
    if (*result < 0) {
      *result = *result + mod;
    }
    result++;
    *result = matrix1[3] * matrix2[0];
    *result = *result + matrix1[4] * matrix2[1];
    *result = *result + matrix1[5] * matrix2[2];
    *result = *result % mod;
    if (*result < 0) {
      *result = *result + mod;
    }
    result++;
    *result = matrix1[6] * matrix2[0];
    *result = *result + matrix1[7] * matrix2[1];
    *result = *result + matrix1[8] * matrix2[2];
    *result = *result % mod;
    if (*result < 0) {
      *result = *result + mod;
    }
  } else {
    *result = matrix1[0] * matrix2[0];
    *result = *result + matrix1[1] * matrix2[1];
    result++;
    *result = matrix1[2] * matrix2[2];
    *result = *result + matrix1[3] * matrix2[0];
    *result = *result + matrix1[4] * matrix2[1];
    result++;
    *result = matrix1[5] * matrix2[2];
    *result = *result + matrix1[6] * matrix2[0];
    *result = *result + matrix1[7] * matrix2[1];
    *result = *result + matrix1[8] * matrix2[2];
  }
}
