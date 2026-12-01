void complex_multiply(float *z1, float *z2, float *result)
{
  // Calculate the first element of the result (real part of complex multiplication)
  *result = z2[1] * z1[2] + *z1 * *z2;
  
  // Calculate the second element of the result (imaginary part of complex multiplication)
  result[1] = z2[1] * z1[3] + z1[1] * *z2;
}
