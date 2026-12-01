void calculate_normalized_metrics(float val1, float val2, float val3, float *out_offset, float *out_range_ratio, float *out_max)
{
  float min, max, range;

  // Determine the minimum value among the three input parameters
  min = val1;
  if (val2 < min) min = val2;
  if (val3 < min) min = val3;

  // Determine the maximum value among the three input parameters
  max = val1;
  if (val2 > max) max = val2;
  if (val3 > max) max = val3;

  // Handle case where maximum is zero to avoid division by zero
  if (max == 0.0f) {
    *out_max = 0.0f;
    *out_range_ratio = 0.0f;
    *out_offset = DEFAULT_OFFSET; // Assign default constant value
  }
  else {
    // Calculate the spread between max and min
    range = max - min;
    *out_max = max;           // Store maximum value in output
    *out_range_ratio = range / max;   // Store normalized range ratio in output

    // Calculate a relative offset based on which parameter was the maximum
    if (max == val1) {
      *out_offset = (val2 - val3) / range;
    }
    else if (max == val2) {
      *out_offset = (val3 - val1) / range + OFFSET_ADJ1;
    }
    else {
      *out_offset = (val1 - val2) / range + OFFSET_ADJ2;
    }

    // Apply scaling factor and ensure the result is non-negative
    *out_offset *= SCALE_FACTOR;
    if (*out_offset < 0.0f) {
      *out_offset += POS_ADJUSTMENT;
    }
  }
}
