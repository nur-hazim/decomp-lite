void calculate_dot_product(double *result, long vector_a, long vector_b, long vector_length)
{
  // Initialize the result accumulator to 0.0
  *result = 0.0;

  // Iterate through the arrays in steps of 8 bytes (size of a double)
  // The loop runs for param_4 * 8 bytes total
  for (long i = 0; i < vector_length * 8; i += 8) {
    // Cast memory addresses to double pointers, multiply corresponding elements, 
    // and add the product to the accumulator (Dot Product calculation)
    *result += *(double *)(vector_a + i) * *(double *)(vector_b + i);
  }
}
