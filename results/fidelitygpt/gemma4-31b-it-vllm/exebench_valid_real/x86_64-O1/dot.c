void calculate_dot_product(float *vec1, float *vec2, float *result)
{
  int i;
  
  *result = 0.0f;
  for (i = 0; i < 4; i++) {
    *result += vec1[i] * vec2[i]; //fixed
  }
} //fixed
