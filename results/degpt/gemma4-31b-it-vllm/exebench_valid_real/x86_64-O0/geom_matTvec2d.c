void complex_multiply(double *input_a, double *input_b, double *result)
{
  /* Calculate the real part of the complex multiplication */
  *result = input_b[1] * input_a[1] + *input_a * *input_b;

  /* Calculate the imaginary part of the complex multiplication */
  result[1] = input_b[1] * input_a[3] + input_a[2] * *input_b;
}
