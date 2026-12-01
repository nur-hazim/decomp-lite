void calculate_dot_products(float *vector_a, float *vector_b, float *result)
{
  /* Calculate the first element of the result as a dot product of the first two elements of param_1 and param_2 */
  *result = vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1];
  
  /* Calculate the second element of the result as a dot product of the next two elements of param_1 and param_2 */
  result[1] = vector_a[2] * vector_b[0] + vector_a[3] * vector_b[1];
}
