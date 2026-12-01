/**
 * Computes the dot product of two 4-element float arrays.
 * 
 * @param param_1 Pointer to the first array of floats.
 * @param param_2 Pointer to the second array of floats.
 * @param param_3 Pointer to store the resulting sum.
 */
void compute_dot_product(long array_a, long array_b, float *result)
{
  float sum = 0.0f; // Initialize accumulator

  // Iterate through 4 elements to calculate the dot product
  for (int i = 0; i < 4; i++) {
    // Cast long pointers to float pointers and sum the products
    sum += ((float *)array_a)[i] * ((float *)array_b)[i];
  }

  // Store the final result in the output parameter
  *result = sum;
}
