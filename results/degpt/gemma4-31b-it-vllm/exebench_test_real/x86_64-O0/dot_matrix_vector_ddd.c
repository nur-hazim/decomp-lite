void matrix_vector_multiply(double *matrix, double *vector, double *result)
{
  /* Calculate the first element of the result vector (dot product of param_2 and first row of param_1) */
  *result = vector[2] * matrix[2] + *matrix * *vector + vector[1] * matrix[1];

  /* Calculate the second element of the result vector (dot product of param_2 and second row of param_1) */
  result[1] = vector[2] * matrix[5] + matrix[3] * *vector + vector[1] * matrix[4];

  /* Calculate the third element of the result vector (dot product of param_2 and third row of param_1) */
  result[2] = vector[2] * matrix[8] + matrix[6] * *vector + vector[1] * matrix[7];

  return;
}
