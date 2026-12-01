void calculate_coefficients(float base_value, float threshold_value, float *out_min, float *out_mid, float *out_max)
{
  float initial_offset = 0.0f; // Based on in_XMM1._0_4_ initialization logic
  float coeff_a;
  float coeff_b;
  float computed_values[3];
  int index = 0;

  // Handle zero-case initialization for output parameters
  if (initial_offset == 0.0f) {
    if (out_min) *out_min = threshold_value;
    if (out_mid) *out_mid = threshold_value;
    if (out_max) *out_max = threshold_value;
    return;
  }

  // Calculate intermediate coefficients based on threshold DAT_00102000
  if (threshold_value < DAT_00102000) {
    coeff_a = (initial_offset + DAT_00102008) * threshold_value;
  } else {
    coeff_a = (initial_offset + threshold_value) - (initial_offset * threshold_value);
  }

  // Compute secondary coefficient
  coeff_b = (2.0f * threshold_value) - coeff_a;
  
  // Initialize range boundaries for the loop
  float current_val = base_value + DAT_00102010;
  float lower_bound = base_value - DAT_00102010;

  // Process three iterations to populate results array
  while (index < 3) {
    if (current_val < 0.0f) {
      // Normalize current_f if negative
      current_val += DAT_00102004;
    } else {
      // Clamp current_f to the range defined by DAT_00102004
      if (DAT_00102004 < current_val) {
        current_val -= DAT_00102004;
      }

      // Determine result value based on current_f and global constants
      if (current_val * DAT_00102018 < DAT_00102008) {
        // Linear interpolation between fVar6 and fVar7
        computed_values[index] = (coeff_a - coeff_b) * DAT_00102018 * current_val + coeff_b;
      } else {
        if (DAT_00102008 <= 2.0f * current_val) {
          if (DAT_00102028 <= DAT_00102020 * current_val) {
            // Cap result at fVar6
            computed_values[index] = coeff_b;
          } else {
            // Linear interpolation using offset DAT_00102030
            computed_values[index] = (coeff_a - coeff_b) * (DAT_00102030 - current_val) * DAT_00102018 + coeff_b;
          }
        } else {
          // Default to fVar7 for the remaining range
          computed_values[index] = coeff_a; 
        }
      }
      index++;
    }
  }

  // Assign final calculated values to output pointers
  if (out_min) *out_min = base_value;
  if (out_mid) *out_mid = (float)((double)base_value + DAT_00102010); // Based on local_20 logic
  if (out_max) *out_max = lower_bound;
}
