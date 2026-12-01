void multiply_complex_vectors(float *vec_a, float *vec_b, float *result)
{
  /* Calculate the first element of the result: (p1[0] * p2[0]) + (p1[2] * p2[1]) */
  *result = *vec_a * *vec_b + vec_a[2] * vec_b[1];

  /* Calculate the second element of the result: (p1[1] * p2[0]) + (p1[3] * p2[1]) */
  result[1] = vec_a[1] * *vec_b + vec_a[3] * vec_b[1];
}
