void calculate_dot_products(float *vector_a, float *vector_b, float *result_vector)
{
  /* Calculate the first element of the result as the dot product of the first two elements of param_1 and param_2 */
  *result_vector = vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1];

  /* Calculate the second element of the result as the dot product of the next two elements of param_1 and the first two of param_2 */
  result_vector[1] = vector_a[2] * vector_b[0] + vector_a[3] * vector_b[1];
}
