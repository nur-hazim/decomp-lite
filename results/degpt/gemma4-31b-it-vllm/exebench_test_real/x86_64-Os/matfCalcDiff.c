undefined8 FUN_0010112c(float *point_a, float *point_b, float *result_vector)
{
  // Subtract x-coordinates
  *result_vector = *point_a - *point_b;
  
  // Subtract y-coordinates
  result_vector[1] = point_a[1] - point_b[1];
  
  // Subtract z-coordinates
  result_vector[2] = point_a[2] - point_b[2];
  
  return 0;
}
