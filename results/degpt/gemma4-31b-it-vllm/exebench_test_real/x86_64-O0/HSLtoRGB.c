void calculate_interpolated_values(float input_val, float scale_factor, float base_val, float *out_min, float *out_mid, float *out_max)
{
  float upper_bound;
  float lower_bound;
  float processed_vals[3];
  int i;

  // Handle case where param_2 is zero by assigning param_3 to all output pointers
  if (scale_factor == 0.0f) {
    if (out_min) *out_min = base_val;
    if (out_mid) *out_mid = base_val;
    if (out_max) *out_max = base_val;
  }
  else {
    // Calculate base value local_28 based on a threshold comparison with DAT_00102000
    if (DAT_00102000 <= base_val) {
      upper_bound = (base_val + scale_factor) - base_val * scale_factor;
    }
    else {
      upper_bound = (float)((DAT_00102008 + (double)scale_factor) * (double)base_val);
    }
    
    // Calculate difference value fVar1
    lower_bound = (base_val + base_val) - upper_bound;
    
    // Initialize array with variations of param_1 relative to DAT_00102010
    processed_vals[0] = (float)(DAT_00102010 + (double)input_val);
    processed_vals[1] = input_val;
    processed_vals[2] = (float)((double)input_val - DAT_00102010);

    // Process each element in the array through normalization and clamping logic
    for (i = 0; i < 3; i++) {
      // Wrap value within the range defined by DAT_00102018
      if (processed_vals[i] < 0.0f) {
        processed_vals[i] = DAT_00102018 + processed_vals[i];
      }
      if (DAT_00102018 < processed_vals[i]) {
        processed_vals[i] = processed_vals[i] - DAT_00102018;
      }
      
      // Apply conditional scaling and interpolation based on global constants
      if (DAT_00102008 <= (double)processed_vals[i] * DAT_00102020) {
        if (DAT_00102008 <= (double)processed_vals[i] + (double)processed_vals[i]) {
          if (DAT_00102030 <= (double)processed_vals[i] * DAT_00102028) {
            processed_vals[i] = lower_bound;
          }
          else {
            // Linear interpolation between fVar1 and local_28
            processed_vals[i] = (float)(DAT_00102020 * (double)(upper_bound - lower_bound) * (DAT_00102038 - (double)processed_vals[i]) + (double)lower_bound);
          }
        }
        else {
          processed_vals[i] = upper_bound;
        }
      }
      else {
        // Alternative scaling path
        processed_vals[i] = (float)((double)processed_vals[i] * (double)(upper_bound - lower_bound) * DAT_00102020 + (double)lower_bound);
      }
    }
    
    // Assign processed array values to output pointers
    if (out_min) *out_min = processed_vals[0];
    if (out_mid) *out_mid = processed_vals[1];
    if (out_max) *out_max = processed_vals[2];
  }
}
