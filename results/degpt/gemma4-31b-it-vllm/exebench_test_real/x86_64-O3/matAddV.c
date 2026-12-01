undefined8 add_vectors(double *vector_a, double *vector_b)
{
  // Add the first elements of the two double arrays
  *vector_a = *vector_a + *vector_b;
  
  // Add the second elements of the two double arrays
  vector_a[1] = vector_a[1] + vector_b[1];
  
  // Add the third elements of the two double arrays
  vector_a[2] = vector_a[2] + vector_b[2];
  
  // Return success/zero
  return 0;
}
