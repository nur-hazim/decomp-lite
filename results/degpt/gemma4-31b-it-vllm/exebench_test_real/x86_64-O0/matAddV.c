undefined8 vector_add(double *vec_a, double *vec_b)
{
  // Add the first element of param_2 to the first element of param_1
  *vec_a = *vec_b + *vec_a;
  
  // Add the second element of param_2 to the second element of param_1
  vec_a[1] = vec_b[1] + vec_a[1];
  
  // Add the third element of param_2 to the third element of param_1
  vec_a[2] = vec_b[2] + vec_a[2];
  
  return 0;
}
