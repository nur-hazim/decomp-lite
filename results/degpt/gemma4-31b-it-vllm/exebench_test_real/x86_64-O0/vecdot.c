void calculate_dot_product(double *result, long vector_a, long vector_b, ulong length)
{
  // Initialize the result accumulator to 0.0
  *result = 0.0;

  // Iterate through the arrays based on the provided length (param_4)
  for (ulong i = 0; i < length; i++) {
    // Calculate the dot product: multiply corresponding elements from two buffers 
    // and add the result to the accumulator
    *result += *(double *)(vector_b + i * 8) * *(double *)(vector_a + i * 8);
  }
}
