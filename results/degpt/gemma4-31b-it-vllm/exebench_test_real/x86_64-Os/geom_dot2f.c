/**
 * Calculates the dot product of two 2D vectors.
 * 
 * @param param_1 Pointer to the first array of floats (x, y)
 * @param param_2 Pointer to the second array of floats (x, y)
 * @return The scalar result of the dot product
 */
float calculate_dot_product(float *vector_a, float *vector_b)
{
  // Multiply corresponding components and return the sum
  return *vector_a * *vector_b + vector_a[1] * vector_b[1];
}
