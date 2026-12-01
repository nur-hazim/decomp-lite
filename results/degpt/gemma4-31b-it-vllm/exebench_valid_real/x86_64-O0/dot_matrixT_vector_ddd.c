void calculate_result_vector(double *matrix, double *vector_in, double *vector_out)
{
  /* Calculate the first element of the result vector */
  *vector_out = vector_in[2] * matrix[6] + *matrix * *vector_in + vector_in[1] * matrix[3];
  
  /* Calculate the second element of the result vector */
  vector_out[1] = vector_in[2] * matrix[7] + matrix[1] * *vector_in + vector_in[1] * matrix[4];
  
  /* Calculate the third element of the result vector */
  vector_out[2] = vector_in[2] * matrix[8] + matrix[2] * *vector_in + vector_in[1] * matrix[5];
}
