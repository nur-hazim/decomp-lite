void transform_vector(float angle, float modifier, float magnitude, float *out_x, float *out_y, float *out_z)
{
  float res_y, val_interp_1, res_x, val_interp_2, res_z;

  // Handle zero-magnitude case to avoid unnecessary calculations
  if (magnitude == 0.0f) {
    *out_x = 0.0f;
    *out_y = 0.0f;
    *out_z = 0.0f;
    return;
  }

  // Initialize output variables with default magnitude
  res_x = magnitude;
  res_y = magnitude;
  res_z = magnitude;

  // Process transformation if the modifier (param_2) is non-zero
  if (modifier != 0.0f) {
    // Calculate a scaled index based on param_1 and a constant
    float scaled_index = angle * _DAT_00102018;
    if (_DAT_00102018 <= scaled_index) {
      scaled_index = 0.0f;
    }
    
    // Extract fractional part for interpolation
    float fractional_part = scaled_index - (float)(int)scaled_index;
    
    // Calculate weighted values based on the modifier and constants
    res_z = (float)((DAT_00102020 - (double)modifier) * (double)magnitude);
    val_interp_1 = (float)((DAT_00102020 - (double)(modifier * fractional_part)) * (double)magnitude);
    val_interp_2 = (float)((DAT_00102020 - (DAT_00102020 - (double)fractional_part) * (double)modifier) * (double)magnitude);

    // Assign calculated values to output components based on the integer index
    switch ((int)scaled_index) {
      case 0:
        res_y = val_interp_2;
        break;
      case 1:
        res_x = val_interp_1;
        res_y = magnitude;
        break;
      case 2:
        res_x = res_z;
        res_y = magnitude;
        res_z = val_interp_2;
        break;
      case 3:
        res_x = res_z;
        res_y = val_interp_1;
        res_z = magnitude;
        break;
      case 4:
        res_x = val_interp_2;
        res_y = res_z;
        res_z = magnitude;
        break;
      case 5:
        res_y = res_z;
        res_z = val_interp_1;
        break;
      default:
        // Reset all components if index is out of expected range
        res_x = 0.0f;
        res_y = 0.0f;
        res_z = 0.0f;
    }
  }

  // Store final calculated components into the output pointers
  *out_x = res_x;
  *out_y = res_y;
  *out_z = res_z;
}
