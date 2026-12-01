ulong matrix_vector_multiply_mod(int *result_vec, int *matrix, int *input_vec, int modulus)
{
  int temp_val;
  ulong quotient;

  // Check if modulo operation is disabled or invalid
  if (modulus < 1) {
    // Standard 3x3 matrix multiplication: Result = Matrix(param_2) * Vector(param_3)
    *result_vec = matrix[0] * input_vec[0] + matrix[1] * input_vec[1] + matrix[2] * input_vec[2];
    result_vec[1] = matrix[3] * input_vec[0] + matrix[4] * input_vec[1] + matrix[5] * input_vec[2];
    temp_val = matrix[6] * input_vec[0] + matrix[7] * input_vec[1] + matrix[8] * input_vec[2];
    quotient = 0; 
  }
  else {
    // Matrix multiplication with modulo arithmetic (ensuring positive results)
    
    // Calculate first element of result vector
    temp_val = (matrix[0] * input_vec[0] + matrix[1] * input_vec[1] + matrix[2] * input_vec[2]) % modulus;
    *result_vec = (temp_val < 0) ? temp_val + modulus : temp_val;

    // Calculate second element of result vector
    temp_val = (matrix[3] * input_vec[0] + matrix[4] * input_vec[1] + matrix[5] * input_vec[2]) % modulus;
    result_vec[1] = (temp_val < 0) ? temp_val + modulus : temp_val;

    // Calculate third element and track the quotient (overflow/carry)
    temp_val = matrix[6] * input_vec[0] + matrix[7] * input_vec[1] + matrix[8] * input_vec[2];
    quotient = (ulong)((long)temp_val / (long)modulus) & 0xffffffff; // Store quotient as return value
    temp_val = temp_val % modulus;
    temp_val = (temp_val < 0) ? temp_val + modulus : temp_val;
  }
  
  // Store the final calculated element in the result vector
  result_vec[2] = temp_val;
  return quotient;
}
