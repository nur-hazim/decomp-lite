/**
 * Ensures that each element in param_1 is at least as large as 
 * the corresponding element in param_2 for the first three elements.
 * 
 * @param param_1 Pointer to the array to be updated (clamped)
 * @param param_2 Pointer to the array containing the minimum thresholds
 */
void clamp_min_values(float *values, float *thresholds)
{
  // Iterate through the first three elements of the arrays
  for (int i = 0; i < 3; i++) {
    // If the current value is less than the threshold, update it
    if (values[i] < thresholds[i]) {
      values[i] = thresholds[i];
    }
  }
}
