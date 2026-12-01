void calculate_interpolated_values(float base_value, float scale_factor, float threshold_value, float *out_low, float *out_mid, float *out_high)
{
  float min_offset;
  float max_offset;
  float processed_values[3];

  // Handle case where param_2 is zero by assigning param_3 to all output pointers
  if (scale_factor == 0.0f) {
    if (out_low) *out_low = threshold_value;
    if (out_mid) *out_mid = threshold_value;
    if (out_high) *out_high = threshold_value;
  }
  else {
    // Calculate fVar4 based on a threshold comparison with DAT_00102000
    if (THRESHOLD_LIMIT <= threshold_value) {
      max_offset = (scale_factor + threshold_value) - scale_factor * threshold_value;
    }
    else {
      max_offset = (float)((double)scale_factor + OFFSET_CONST) * threshold_value;
    }
    
    // Calculate base offset fVar1
    min_offset = (threshold_value + threshold_value) - max_offset;
    
    // Initialize array with shifted versions of param_1
    processed_values[0] = (float)((double)base_value + VALUE_SHIFT);
    processed_values[1] = base_value;
    processed_values[2] = (float)((double)base_value - VALUE_SHIFT);

    // Process each element in the array
    for (int i = 0; i < 3; i++) {
      float val = processed_values[i];
      
      // Wrap value within the range defined by DAT_00102004
      if (val < 0.0f) {
        val += WRAP_RANGE;
      }
      else if (WRAP_RANGE < val) {
        val -= WRAP_RANGE;
      }

      double dVal = (double)val;
      // Apply linear interpolation or clamping based on global constants
      if (dVal * INTERP_COEFF < OFFSET_CONST) {
        processed_values[i] = (float)((double)(max_offset - min_offset) * INTERP_COEFF * dVal + (double)min_offset);
      }
      else {
        float res = max_offset;
        // Check for specific range conditions to determine the result
        if ((OFFSET_CONST <= dVal + dVal) && (dVal * RANGE_COEFF < RANGE_LIMIT)) {
          res = (float)((double)(max_offset - min_offset) * (MAX_VAL_LIMIT - dVal) * INTERP_COEFF + (double)min_offset);
        }
        else if (OFFSET_CONST <= dVal + dVal) {
          res = min_offset;
        }
        processed_values[i] = res;
      }
    }

    // Assign processed results to output pointers
    if (out_low) *out_low = processed_values[0];
    if (out_mid) *out_mid = processed_values[1];
    if (out_high) *out_high = processed_values[2];
  }
}
