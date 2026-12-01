void calculate_dot_product(double *result, long vector_a, long vector_b, long element_count)
{
  double sum = 0.0; // Accumulator for the dot product result
  long offset = 0;     // Byte offset for array indexing

  // Loop through the elements based on the count provided in param_4
  while (element_count != 0) {
    // Multiply corresponding elements from two double arrays and add to sum
    sum += ((double *)(vector_a + offset))[*0] * ((double *)(vector_b + offset))[*0];
    
    offset += 8; // Increment offset by size of double (8 bytes)
    
    // Update loop counter/condition based on original binary logic
    element_count = (element_count * 8) - offset; 
  }
  
  // Store the final calculated sum in the output parameter
  *result = sum;
}
