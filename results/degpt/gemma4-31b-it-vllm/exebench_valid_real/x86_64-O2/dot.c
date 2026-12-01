void calculate_dot_product(long vector_a, long vector_b, float *result)
{
  long i;
  float sum = 0.0; // Initialize accumulator for the dot product

  // Iterate through arrays; loop runs 4 times (0, 4, 8, 12)
  for (i = 0; i != 0x10; i += 4) {
    // Calculate index (lVar3 / 4) and sum the product of corresponding float elements
    sum += ((float *)vector_a)[i / 4] * ((float *)vector_b)[i / 4];
  }
  
  // Store the final result in the output pointer
  *result = sum;
}
