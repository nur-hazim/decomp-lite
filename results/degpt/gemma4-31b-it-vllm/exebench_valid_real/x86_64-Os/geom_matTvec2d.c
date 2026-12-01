void calculate_weighted_sums(double *vector_a, double *vector_b, double *results)
{
  /* Calculate the dot product of the first two elements of param_1 and param_2 */
  *results = *vector_a * *vector_b + vector_a[1] * vector_b[1];

  /* Calculate a weighted sum using elements from param_1 and param_2 for the second result */
  results[1] = vector_a[2] * *vector_b + vector_a[3] * vector_b[1];

  return;
}
