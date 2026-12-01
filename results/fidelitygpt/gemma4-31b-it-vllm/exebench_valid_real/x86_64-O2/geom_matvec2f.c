void multiply_vectors(float *vec1, float *vec2, float *result)
{
  result[0] = vec1[0] * vec2[0] + vec1[2] * vec2[1];
  result[1] = vec1[1] * vec2[0] + vec1[3] * vec2[1];
} //fixed
