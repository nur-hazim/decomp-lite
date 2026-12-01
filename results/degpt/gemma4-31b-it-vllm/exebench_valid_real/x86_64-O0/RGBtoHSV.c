void calculate_normalized_range(float val1, float val2, float val3, float *out_result, float *out_relative_diff, float *out_max)
{
  float max_value;
  float min_value;

  // Find the maximum value among the three input parameters
  max_value = val1;
  if (val2 > max_value) max_value = val2;
  if (val3 > max_value) max_value = val3;

  // Find the minimum value among the three input parameters
  min_value = val1;
  if (val2 < min_value) min_value = val2;
  if (val3 < min_value) min_value = val3;

  // Store the maximum value in the output pointer param_6
  *out_max = max_value;
  float range_diff = max_value - min_value;

  // Handle case where max_val is zero to avoid division by zero
  if (max_value == 0.0f) {
    *out_relative_diff = 0.0f;
    *out_result = DEFAULT_RESULT;
  }
  else {
    // Calculate relative difference (normalized range)
    *out_relative_diff = range_diff / max_value;

    // Determine a value for param_4 based on which input was the maximum
    if (val1 == max_value) {
      *out_result = (val2 - val3) / range_diff;
    }
    else if (val2 == max_value) {
      *out_result = OFFSET_1 + (val3 - val1) / range_diff;
    }
    else {
      *out_result = OFFSET_2 + (val1 - val2) / range_diff;
    }

    // Apply scaling factor and normalize the result
    *out_result = SCALE_FACTOR * *out_result;
    if (*out_result < 0.0f) {
      *out_result = NORMALIZATION_OFFSET + *out_result;
    }
  }
}
