void matrix_multiply_vector(float *matrix, float *vector, float *result)
{
  /* Calculate the first element of the result: (p1[0] * p2[0]) + (p1[2] * p2[1]) */
  *result = *matrix * *vector + matrix[2] * vector[1];

  /* Calculate the second element of the result: (p1[1] * p2[0]) + (p1[3] * p2[1]) */
  result[1] = matrix[1] * *vector + matrix[3] * vector[1];

  return;
}
