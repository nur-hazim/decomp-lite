void calculate_interpolated_values(uint timestamp, int modifier, int base_value, int *out_val1, int *out_val2, int *out_val3)
{
  // Calculate offset within a cycle of 3600 (0xe10)
  uint cycle_offset = timestamp % 0xe10;
  int ramp_up_val, min_val, ramp_down_val;

  // Initialize default output values
  ramp_down_val = base_value;
  min_val = base_value;

  // Only perform interpolation if the modifier (param_2) is non-zero
  if (modifier != 0) {
    // Calculate minimum value based on the modifier
    min_val = ((0xff - modifier) * base_value) / 0xff;
    
    // Calculate linear ramp-up value based on 600-unit intervals
    ramp_up_val = (int)((0x255a8 - (cycle_offset % 600) * modifier) * base_value) / 0x255a8;
    
    // Calculate linear ramp-down value based on 600-unit intervals
    ramp_down_val = (int)((0x255a8 - (600 - cycle_offset % 600) * modifier) * base_value) / 0x255a8;

    // Assign values to output pointers based on the current 600-unit phase
    switch (cycle_offset / 600) {
      case 1:
        *out_val1 = ramp_up_val;
        *out_val2 = base_value;
        *out_val3 = min_val;
        return;
      case 2:
        *out_val1 = min_val;
        *out_val2 = base_value;
        *out_val3 = ramp_down_val;
        return;
      case 3:
        *out_val1 = min_val;
        *out_val2 = ramp_up_val;
        *out_val3 = base_value;
        return;
      case 4:
        *out_val1 = ramp_down_val;
        *out_val2 = min_val;
        *out_val3 = base_value;
        return;
      case 5:
        *out_val1 = base_value;
        *out_val2 = min_val;
        *out_val3 = ramp_up_val;
        return;
    }
  }

  // Default fallback assignment
  *out_val1 = base_value;
  *out_val2 = ramp_down_val;
  *out_val3 = min_val;
}
