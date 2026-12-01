void calculate_vector_results(double *vector_a, double *vector_b, double *result_vector)
{
  /* Calculate the first element of the result: dot product of the first two elements of param_1 and param_2 */
  *result_vector = *vector_a * *vector_b + vector_a[1] * vector_b[1];

  /* Calculate the second element of the result: linear combination of param_1 elements and param_2 elements */
  result_vector[1] = vector_a[2] * *vector_b + vector_a[3] * vector_b[1];

  return;
}
