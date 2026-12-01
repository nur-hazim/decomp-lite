void calculate_relative_metrics(float val1, float val2, float val3, float *out_normalized_index, float *out_relative_diff, float *out_max_val)
{
  double max_val, min_val, relative_diff, phase_index;
  // Cast input floats to double for higher precision calculations
  double d_val1 = (double)val1;
  double d_val2 = (double)val2;
  double d_val3 = (double)val3;

  // Find the maximum value among the three inputs
  max_val = d_val1;
  if (d_val2 > max_val) max_val = d_val2;
  if (d_val3 > max_val) max_val = d_val3;

  // Find the minimum value among the three inputs
  min_val = d_val1;
  if (d_val2 < min_val) min_val = d_val2;
  if (d_val3 < min_val) min_val = d_val3;

  // Calculate relative difference (normalized range)
  if (max_val == 0.0) {
    relative_diff = 0.0;
  } else {
    relative_diff = (max_val - min_val) / max_val;
  }

  // Calculate a weighted index or phase based on the distribution of values
  if (relative_diff == 0.0) {
    phase_index = 0.0;
  } else {
    double range = max_val - min_val;
    // Normalize the distance of each point from the maximum
    double norm_dist1 = (max_val - d_val1) / range;
    double norm_dist2 = (max_val - d_val2) / range;
    double norm_dist3 = (max_val - d_val3) / range;

    // Determine the relative offset based on which input was the maximum
    if (d_val1 == max_val) {
      phase_index = norm_dist3 - norm_dist2;
    } else if (d_val2 == max_val) {
      phase_index = (DAT_00102000 + norm_dist1) - norm_dist3;
    } else { // p3 == dVar1
      phase_index = (DAT_00102008 + norm_dist2) - norm_dist1;
    }

    // Scale the result and wrap it within a specific range (modulo-like behavior)
    phase_index *= DAT_00102010;
    if (phase_index < 0.0) {
      phase_index += DAT_00102018;
    }
  }

  // Store results back into the provided float pointers
  *out_normalized_index = (float)(phase_index / DAT_00102018); // Normalized index/phase
  *out_relative_diff = (float)relative_diff;                  // Relative difference
  *out_max_val = (float)max_val;                     // Maximum value
}
