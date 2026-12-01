ulong matrix_vector_mult_mod(int *result_vec, int *matrix, int *input_vec, int modulus)
{
  int partial_sum;
  int full_sum;

  // Check if modulo operand is positive to perform modular matrix-vector multiplication
  if (0 < modulus) {
    // Calculate first element of result vector: (Row 0 * Vector) mod param_4
    partial_sum = *matrix * *input_vec + matrix[1] * input_vec[1];
    full_sum = (matrix[2] * input_vec[2] + partial_sum) % modulus;
    *result_vec = (full_sum < 0) ? full_sum + modulus : full_sum; // Ensure positive result

    // Calculate second element of result vector: (Row 1 * Vector) mod param_4
    partial_sum = matrix[3] * *input_vec + matrix[4] * input_vec[1];
    full_sum = (matrix[5] * input_vec[2] + partial_sum) % modulus;
    result_vec[1] = (full_sum < 0) ? full_sum + modulus : full_sum; // Ensure positive result

    // Calculate third element of result vector: (Row 2 * Vector) mod param_4
    partial_sum = matrix[6] * *input_vec + matrix[7] * input_vec[1];
    full_sum = matrix[8] * input_vec[2] + partial_sum;
    int mod_result = full_sum % modulus;
    result_vec[2] = (mod_result < 0) ? mod_result + modulus : mod_result; // Ensure positive result

    // Return the quotient of the last dot product divided by the modulo
    return (long)full_sum / (long)modulus & 0xffffffff;
  }

  // Perform standard matrix-vector multiplication without modulo
  *result_vec = *matrix * *input_vec + matrix[1] * input_vec[1] + matrix[2] * input_vec[2];
  result_vec[1] = matrix[3] * *input_vec + matrix[4] * input_vec[1] + matrix[5] * input_vec[2];
  partial_sum = matrix[6] * *input_vec + matrix[7] * input_vec[1];
  result_vec[2] = matrix[8] * input_vec[2] + partial_sum;

  return (ulong)partial_sum;
}
