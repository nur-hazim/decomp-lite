void calculate_vector_product(double *vector_a, double *vector_b, double *result_vector)
{
  /* Calculate the first element of the result as a dot product of the first two elements of param_1 and param_2 */
  *result_vector = *vector_a * *vector_b + vector_a[1] * vector_b[1];

  /* Calculate the second element of the result using a combination of param_1's 3rd/4th elements and param_2's 1st/2nd elements */
  result_vector[1] = vector_a[2] * *vector_b + vector_a[3] * vector_b[1];

  return;
}
