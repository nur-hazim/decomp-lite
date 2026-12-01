ulong matrix_vector_multiply_mod(int *result_vector, int *matrix, int *input_vector, int modulus)
{
  int sum0, sum1, sum2;

  // Perform 3x3 matrix multiplication of param_2 (matrix) and param_3 (vector)
  sum0 = matrix[0] * input_vector[0] + matrix[1] * input_vector[1] + matrix[2] * input_vector[2];
  sum1 = matrix[3] * input_vector[0] + matrix[4] * input_vector[1] + matrix[5] * input_vector[2];
  sum2 = matrix[6] * input_vector[0] + matrix[7] * input_vector[1] + matrix[8] * input_vector[2];

  // If modulus is provided and positive
  if (0 < modulus) {
    // Calculate positive modulo for the first element
    int rem0 = sum0 % modulus;
    *result_vector = (rem0 < 0) ? rem0 + modulus : rem0;

    // Calculate positive modulo for the second element
    int rem1 = sum1 % modulus;
    result_vector[1] = (rem1 < 0) ? rem1 + modulus : rem1;

    // Calculate positive modulo for the third element
    int rem2 = sum2 % modulus;
    result_vector[2] = (rem2 < 0) ? rem2 + modulus : rem2;

    // Return the quotient of the third result divided by the modulus
    return (long)sum2 / (long)modulus & 0xffffffff;
  }

  // No modulus: store raw multiplication results in param_1
  *result_vector = sum0;
  result_vector[1] = sum1;
  result_vector[2] = sum2;
  
  // Return a partial dot product of the last row
  return (ulong)(matrix[7] * input_vector[1] + matrix[6] * input_vector[0]);
}
