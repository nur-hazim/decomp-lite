void calculate_scaled_outputs(float input_val, float offset, float scale, float *out_x, float *out_y, float *out_z)
{
  float res_x, res_y, res_z;
  int index;
  float calc_pos;
  float var_low, var_mid, var_high;

  // Check if the scale/multiplier is zero
  if (scale == 0.0f) {
    res_x = 0.0f;
    res_y = 0.0f;
    res_z = 0.0f;
  }
  else {
    // Initialize outputs with the default scale value
    res_x = scale;
    res_y = scale;
    res_z = scale;
    
    // Process if the offset/modifier is non-zero
    if (offset != 0.0f) {
      // Calculate a value based on a global constant and input parameter
      calc_pos = GLOBAL_COEFF_A * input_val;
      if (GLOBAL_COEFF_A <= calc_pos) {
        calc_pos = 0.0f;
      }
      
      // Determine the integer index for selection logic
      index = (int)calc_pos;
      
      // Calculate three potential output variations based on global constants and inputs
      var_low = (float)((GLOBAL_COEFF_B - (double)offset) * (double)scale);
      var_mid = (float)((GLOBAL_COEFF_B - (double)(offset * (calc_pos - (float)index))) * (double)scale);
      var_high = (float)((GLOBAL_COEFF_B - (double)offset * (GLOBAL_COEFF_B - (double)(calc_pos - (float)index))) * (double)scale);
      
      // Default assignment for the current state
      res_x = scale;
      res_y = var_high;
      res_z = var_low;

      // Selection logic to assign specific variations to the output variables based on iVar4
      if (index == 1) {
        res_x = var_mid;
        res_y = scale;
      } else if (index == 2) {
        res_x = var_low;
        res_y = scale;
        res_z = var_high;
      } else if (index == 3) {
        res_y = var_mid;
        res_z = scale;
      } else if (index == 4) {
        res_x = var_high;
        res_y = var_low;
        res_z = scale;
      } else if (index == 5) {
        // Reset all outputs to zero for index 5
        res_x = 0.0f;
        res_y = 0.0f;
        res_z = 0.0f;
      } else if (index != 0) {
        // Fallback assignment for other non-zero indices
        res_x = scale;
        res_y = var_low;
        res_z = var_mid;
      }
    }
  }

  // Write calculated results to the provided output pointers
  *out_x = res_x;
  *out_y = res_y;
  *out_z = res_z;
}
