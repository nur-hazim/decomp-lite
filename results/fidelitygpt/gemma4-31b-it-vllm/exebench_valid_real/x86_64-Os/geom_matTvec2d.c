void calculate_vector_product(double *vec1, double *vec2, double *result)
{
  result[0] = vec1[0] * vec2[0] + vec1[1] * vec2[1]; //fixed
  result[1] = vec1[2] * vec2[0] + vec1[3] * vec2[1]; //fixed
} //fixed
