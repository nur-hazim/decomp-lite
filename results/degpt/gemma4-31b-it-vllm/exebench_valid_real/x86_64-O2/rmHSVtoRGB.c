void calculate_interpolated_values(float input_value, float modifier, float scale, float *out_x, float *out_y, float *out_z)
{
  float scaled_modifier, temp_val2, interp_val_low, interp_val_high, interp_val_mid;

  // Handle case where magnitude/scale is zero
  if (scale == 0.0f) {
    *out_x = 0.0f;
    *out_y = 0.0f;
    *out_z = 0.0f;
  }
  // Handle case where modifier/offset is zero
  else if (modifier == 0.0f) {
    *out_x = scale;
    *out_y = scale;
    *out_z = scale;
  }
  else {
    // Scale input parameter by a constant factor
    input_value *= SCALE_FACTOR;
    
    // Check if scaled value exceeds the constant threshold
    if (SCALE_FACTOR <= input_value) {
      // Calculate a modified value based on constants and input parameters
      scaled_modifier = (float)((OFFSET_CONSTANT - (double)modifier) * (double)scale);
      *out_x = scale;
      *out_y = scaled_modifier;
      *out_z = scaled_modifier;
    }
    else {
      // Calculate fractional part of the scaled input
      float frac = input_value - (float)(int)input_value;
      
      // Pre-calculate potential output values for different interpolation states
      interp_val_high = (float)((OFFSET_CONSTANT - (double)modifier) * (double)scale);
      interp_val_low = (float)((OFFSET_CONSTANT - (double)(modifier * frac)) * (double)scale);
      interp_val_mid = (float)((OFFSET_CONSTANT - (OFFSET_CONSTANT - (double)frac) * (double)modifier) * (double)scale);
      
      // Assign calculated values to output pointers based on the integer part of scaled input
      switch ((int)input_value) {
        case 0:
          *out_x = scale;
          *out_y = interp_val_mid;
          *out_z = interp_val_high;
          break;
        case 1:
          *out_x = interp_val_low;
          *out_y = scale;
          *out_z = interp_val_high;
          break;
        case 2:
          *out_x = interp_val_high;
          *out_y = scale;
          *out_z = interp_val_mid;
          break;
        case 3:
          *out_x = interp_val_high;
          *out_y = interp_val_low;
          *out_z = scale;
          break;
        case 4:
          *out_x = interp_val_mid;
          *out_y = interp_val_high;
          *out_z = scale;
          break;
        case 5:
          *out_x = scale;
          *out_y = interp_val_high;
          *out_z = interp_val_low;
          break;
        default:
          // Fallback for out-of-range integer values
          *out_x = 0.0f;
          *out_y = 0.0f;
          *out_z = 0.0f;
          break;
      }
    }
  }
}
