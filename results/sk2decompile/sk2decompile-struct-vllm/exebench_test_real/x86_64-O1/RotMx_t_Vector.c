void _matrix_vector_product(int *result, int *matrix, int *vector, int mod) {
  int temp;
  if (mod > 0) {
    result[0] = matrix[0] * vector[0];
    result[0] += matrix[1] * vector[1];
    temp = result[0] + matrix[2] * vector[2];
    result[0] = temp % mod;
    if (result[0] < 0) result[0] += mod;
    result[1] = matrix[3] * vector[0];
    result[1] += matrix[4] * vector[1];
    temp = result[1] + matrix[5] * vector[2];
    result[1] = temp % mod;
    if (result[1] < 0) result[1] += mod;
    result[2] = matrix[6] * vector[0];
    result[2] += matrix[7] * vector[1];
    temp = result[2] + matrix[8] * vector[2];
    result[2] = temp % mod;
    if (result[2] < 0) result[2] += mod;
  } else {
    result[0] = matrix[0] * vector[0];
    result[0] += matrix[1] * vector[1];
    result[0] += matrix[2] * vector[2];
    result[1] = matrix[3] * vector[0];
    result[1] += matrix[4] * vector[1];
    result[1] += matrix[5] * vector[2];
    result[2] = matrix[6] * vector[0];
    result[2] += matrix[7] * vector[1];
    result[2] += matrix[8] * vector[2];
  }
}
