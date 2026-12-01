void calculate_normalized_metrics(float val1, float val2, float val3, float *out_phase, float *out_range, float *out_max)
{
  double max_val;
  double phase_result = 0.0;
  double relative_range = 0.0;
  double min_val;
  double weighted_diff;

  // Find the maximum value among param_1, param_2, and param_3
  if (val2 < val1) {
    max_val = (val3 < val1) ? (double)val1 : (double)val3;
  } else {
    max_val = (val2 <= val3) ? (double)val3 : (double)val2;
  }

  // Find the minimum value among param_1, param_2, and param_3
  min_val = (double)val1;
  if (val2 < min_val) min_val = (double)val2;
  if ((double)val3 < min_val) min_val = (double)val3;

  // Prevent division by zero if the maximum value is 0
  if (max_val != 0.0) {
    double diff = max_val - min_val;
    relative_range = diff / max_val; // Calculate relative range/spread

    if (relative_range != 0.0) {
      // Normalize the distance of each parameter from the maximum relative to the range
      double norm_dist2 = (max_val - (double)val2) / diff;
      double norm_dist3 = (max_val - (double)val3) / diff;
      double norm_dist1 = (max_val - (double)val1) / diff;

      // Calculate a weighted difference based on which parameter was the maximum
      if ((double)val1 == max_val) {
        weighted_diff = norm_dist3 - norm_dist2;
      } else if ((double)val2 == max_val) {
        weighted_diff = (norm_dist1 + _DAT_00102000) - norm_dist3;
      } else if ((double)val3 == max_val) {
        weighted_diff = (norm_dist2 + _DAT_00102008) - norm_dist1;
      }

      // Scale the result and ensure it wraps within a specific range (modulo-like behavior)
      phase_result = DAT_00102010 * weighted_diff;
      if (phase_result < 0.0) {
        phase_result += DAT_00102018;
      }
    }
  }

  // Output normalized results to the provided pointers
  *out_phase = (float)(phase_result / DAT_00102018); // Normalized phase/offset
  *out_range = (float)relative_range;                  // Normalized range
  *out_max = (float)max_val;                  // Maximum value
}
