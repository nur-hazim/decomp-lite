void complex_multiply_custom(float *vec_a, float *vec_b, float *result)
{
  /* Calculate the real part of the complex multiplication: (a + bi) * (c + di) = (ac - bd) + (ad + bc)i
     Note: This specific implementation appears to be performing a variation or a specific dot product */
  *result = vec_b[1] * vec_a[1] + *vec_a * *vec_b;

  /* Calculate the imaginary part or the second component of the result */
  result[1] = vec_b[1] * vec_a[3] + vec_a[2] * *vec_b;
}
