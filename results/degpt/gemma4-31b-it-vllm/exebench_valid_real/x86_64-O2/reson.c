/**
 * Performs a specific linear combination calculation and updates the 4th element of an array.
 * 
 * @param param_1  A floating-point multiplier.
 * @param param_2  A pointer to a float array containing coefficients and the target value.
 */
void update_linear_combination(float multiplier, float *coefficients)
{
  /* Calculate new value for index 3 based on a weighted sum of other array elements */
  coefficients[3] = multiplier * coefficients[0] + coefficients[1] * coefficients[3] - coefficients[2] * coefficients[4];
}
