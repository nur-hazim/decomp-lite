void calculate_interpolated_values(float base_value, float factor_a, float factor_b, float *out_low, float *out_mid, float *out_high)
{
  float processed_values[3];
  float min_offset, max_offset;

  // Handle case where param_2 is zero by assigning param_3 to all output pointers
  if (factor_a == 0.0f) {
    if (out_low) *out_low = factor_b;
    if (out_mid) *out_mid = factor_b;
    if (out_high) *out_high = factor_b;
  }
  else {
    // Calculate fVar5 based on the relationship between param_3 and a global threshold
    if (DAT_00102000 <= factor_b) {
      max_offset = (factor_a + factor_b) - factor_a * factor_b;
    }
    else {
      max_offset = (float)((double)factor_a + DAT_00102008) * factor_b;
    }

    // Calculate a secondary offset value
    min_offset = (float)((double)factor_b * 2.0 - (double)max_offset);
    
    // Initialize array with offsets relative to param_1
    processed_values[0] = base_value + DAT_00102010;
    processed_values[1] = base_value;
    processed_values[2] = base_value - DAT_00102010;

    for (int i = 0; i < 3; i++) {
      // Wrap values within the range [0, DAT_00102004]
      if (processed_values[i] < 0.0f) {
        processed_values[i] += DAT_00102004;
      }
      if (processed_values[i] > DAT_00102004) {
        processed_values[i] -= DAT_00102004;
      }

      double current_val_double = (double)processed_values[i];
      float interpolated_val;

      // Apply a piecewise linear interpolation or clamping logic based on global constants
      if (current_val_double * DAT_00102018 >= DAT_00102008) {
        if ((current_val_double * 2.0 >= DAT_00102008) && (current_val_double * DAT_00102020 < DAT_00102028)) {
          // Interpolate between fVar4 and fVar5 based on distance from DAT_00102030
          interpolated_val = (float)((double)(max_offset - min_offset) * (DAT_00102030 - current_val_double) * DAT_00102018 + (double)min_offset);
        }
        else {
          interpolated_val = max_offset;
        }
      }
      else {
        // Interpolate between fVar4 and fVar5 based on dVar3
        interpolated_val = (float)((double)(max_offset - min_offset) * DAT_00102018 * current_val_double + (double)min_offset);
      }
      processed_values[i] = interpolated_val;
    }

    // Assign processed results to output pointers
    if (out_low) *out_low = processed_values[0];
    if (out_mid) *out_mid = processed_values[1];
    if (out_high) *out_high = processed_values[2];
  }
}
