ulong matrix_vector_multiply_mod(int *result_vec, int *matrix, int *input_vec, int modulus)
{
  int temp_sum;
  ulong quotient;

  // Check if modular arithmetic is disabled (modulus < 1)
  if (modulus < 1) {
    // Standard 3x3 matrix multiplication: Result = Matrix(param_2) * Vector(param_3)
    *result_vec = matrix[0] * input_vec[0] + matrix[1] * input_vec[1] + matrix[2] * input_vec[2];
    result_vec[1] = matrix[3] * input_vec[0] + matrix[4] * input_vec[1] + matrix[5] * input_vec[2];
    temp_sum = matrix[6] * input_vec[0] + matrix[7] * input_vec[1] + matrix[8] * input_vec[2];
    quotient = 0; 
  }
  else {
    // Matrix multiplication with modulo operation (param_4)
    
    // Calculate first element and ensure positive result
    temp_sum = matrix[0] * input_vec[0] + matrix[1] * input_vec[1] + matrix[2] * input_vec[2];
    *result_vec = temp_sum % modulus;
    if (*result_vec < 0) *result_vec += modulus;

    // Calculate second element and ensure positive result
    temp_sum = matrix[3] * input_vec[0] + matrix[4] * input_vec[1] + matrix[5] * input_vec[2];
    result_vec[1] = temp_sum % modulus;
    if (result_vec[1] < 0) result_vec[1] += modulus;

    // Calculate third element
    temp_sum = matrix[6] * input_vec[0] + matrix[7] * input_vec[1] + matrix[8] * input_vec[2];
    // Store the quotient (integer division) as the return value
    quotient = (ulong)((long)temp_sum / (long)modulus & 0xffffffff);
    // Ensure the third element result is positive modulo param_4
    temp_sum %= modulus;
    if (temp_sum < 0) temp_sum += modulus;
  }
  
  // Store the final calculated element in the result vector
  result_vec[2] = temp_sum;
  return quotient;
}
