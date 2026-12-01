float dot_product(float *vector_a, float *vector_b)
{
  return vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1] + vector_a[2] * vector_b[2] + 
         vector_a[3] * vector_b[3]; //fixed
}
