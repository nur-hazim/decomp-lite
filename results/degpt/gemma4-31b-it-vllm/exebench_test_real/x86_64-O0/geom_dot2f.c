/**
 * Calculates the dot product of two 2D vectors.
 * 
 * @param param_1 Pointer to the first vector [x, y]
 * @param param_2 Pointer to the second vector [x, y]
 * @return The scalar result of (param_1.x * param_2.x) + (param_1.y * param_2.y)
 */
float calculate_dot_product(float *vector_a, float *vector_b)
{
  // Return the sum of the products of the corresponding components
  return vector_b[1] * vector_a[1] + vector_a[0] * vector_b[0];
}
