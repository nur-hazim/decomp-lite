void matrix_vector_multiply(double *matrix, double *vector, double *result)
{
  result[0] = matrix[0] * vector[0] + matrix[3] * vector[1] + matrix[6] * vector[2]; //fixed
  result[1] = matrix[1] * vector[0] + matrix[4] * vector[1] + matrix[7] * vector[2]; //fixed
  result[2] = matrix[2] * vector[0] + matrix[5] * vector[1] + matrix[8] * vector[2]; //fixed
} //fixed
