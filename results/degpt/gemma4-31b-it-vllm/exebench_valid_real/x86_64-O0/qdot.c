/**
 * Calculates the dot product of two 4-element float vectors.
 * 
 * @param param_1 Pointer to the first vector (array of 4 floats)
 * @param param_2 Pointer to the second vector (array of 4 floats)
 * @return The scalar result of the dot product
 */
float calculate_dot_product(float *vector_a, float *vector_b)
{
  // Sum of the products of corresponding components: (x1*x2 + y1*y2 + z1*z2 + w1*w2)
  return vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1] + vector_a[2] * vector_b[2] + vector_a[3] * vector_b[3];
}
