/**
 * Calculates the dot product of two 4-element float vectors.
 * 
 * @param param_1 Pointer to the first float array (vector A)
 * @param param_2 Pointer to the second float array (vector B)
 * @return The scalar result of the dot product
 */
float calculate_dot_product(float *vector_a, float *vector_b)
{
  // Sum of the products of corresponding components: (A0*B0 + A1*B1 + A2*B2 + A3*B3)
  return vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1] + vector_a[2] * vector_b[2] + vector_a[3] * vector_b[3];
}
