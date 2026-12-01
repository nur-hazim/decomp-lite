undefined8 subtract_vectors(float *vector_a, float *vector_b, float *result_vector)
{
  // Subtract X components
  *result_vector = *vector_a - *vector_b;
  
  // Subtract Y components
  result_vector[1] = vector_a[1] - vector_b[1];
  
  // Subtract Z components
  result_vector[2] = vector_a[2] - vector_b[2];
  
  return 0;
}
