void calculate_dot_product(double *result, long vector_a, long vector_b, long length)
{
  double sum = 0.0; // Initialize accumulator for the dot product
  
  // Iterate through the arrays up to the specified length (param_4)
  for (long i = 0; i != length; i++) {
    // Store the current accumulated sum in the output pointer
    *result = sum;
    
    // Calculate the product of elements from two arrays and add to the accumulator
    // param_2 and param_3 are treated as base addresses of double arrays
    sum += *(double *)(vector_a + i * 8) * *(double *)(vector_b + i * 8);
  }
}
