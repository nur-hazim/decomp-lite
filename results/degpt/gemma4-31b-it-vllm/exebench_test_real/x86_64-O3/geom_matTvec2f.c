void calculate_vector_results(float *vec_a, float *vec_b, float *result_vec)
{
  /* Calculate the first element of the result: dot product of the first two elements of param_1 and param_2 */
  *result_vec = *vec_a * *vec_b + vec_a[1] * vec_b[1];

  /* Calculate the second element of the result: linear combination of param_1 elements and param_2 elements */
  result_vec[1] = vec_a[2] * *vec_b + vec_a[3] * vec_b[1];

  return;
}
