void calculate_rgb_interpolation(uint input_value, int interpolation_factor, int base_color, int *out_red, int *out_green, int *out_blue)
{
  uint normalized_value;

  /* Normalize param_1 to a specific range/offset (uVar5) */
  if ((int)input_value < 0) {
    /* Handle negative input: calculate quotient and remainder relative to 0xe10 */
    uint quotient = ~input_value / 0xe10 + 1;
    if (0xffffd5cf < input_value) {
      normalized_value = input_value + 0xe10;
      if ((int)normalized_value < 0) {
        normalized_value = input_value + 0x1c20;
        if ((int)normalized_value < 0) normalized_value = input_value + 0x2a30;
      } else {
        normalized_value = input_value;
      }
    } else {
      uint temp_normalized = 0;
      int accumulator = input_value + _UNK_0010202c;
      int last_accumulator;
      /* Iterative adjustment using lookup-style constants */
      do {
        last_accumulator = accumulator;
        temp_normalized++;
        accumulator += _UNK_0010203c;
      } while (quotient >> 2 != temp_normalized);
      
      if ((quotient & 3) == 0) {
        normalized_value = last_accumulator + _UNK_0010204c;
      } else {
        uint offset_value = input_value + (quotient & 0xfffffffc) * 0xe10;
        normalized_value = offset_value + 0xe10;
        if ((int)normalized_value < 0) {
          normalized_value = input_value + 0x1c20;
          if ((int)normalized_value < 0) normalized_value = input_value + 0x2a30;
        }
      }
    }
  } else {
    /* Handle positive input: wrap or offset based on 0xe10 boundaries */
    normalized_value = input_value;
    if (0xe0f < (int)input_value) {
      uint temp_normalized = input_value - 0xe10;
      uint quotient = temp_normalized / 0xe10 + 1;
      if (0x2a2f < temp_normalized) {
        uint loop_counter = 0;
        int accumulator = input_value + _UNK_0010205c;
        int last_accumulator;
        do {
          last_accumulator = accumulator;
          loop_counter++;
          accumulator += _UNK_0010206c;
        } while (quotient >> 2 != loop_counter);
        
        if ((quotient & 3) == 0) {
          normalized_value = last_accumulator + _UNK_0010207c;
        } else {
          normalized_value = (input_value + (quotient & 0xfffffffc) * -0xe10) - 0xe10;
        }
      } else if (0xe0f < (int)temp_normalized) {
        normalized_value = input_value - 0x1c20;
        if (0xe0f < (int)normalized_value) normalized_value = input_value - 0x2a30;
      }
    }
  }

  /* Calculate RGB-style interpolated values based on the normalized uVar5 */
  if (interpolation_factor != 0) {
    /* Linear interpolation calculations */
    int accumulator = ((0xff - interpolation_factor) * base_color) / 0xff;
    int last_accumulator = (int)((0x255a8 - (normalized_value % 600) * interpolation_factor) * base_color) / 0x255a8;
    int iVar2 = (int)((0x255a8 - (600 - normalized_value % 600) * interpolation_factor) * base_color) / 0x255a8;
    
    /* Assign calculated values to output pointers based on the phase (uVar5 / 600) */
    switch (normalized_value / 600) {
      case 1:
        *out_red = last_accumulator;
        *out_green = base_color;
        *out_blue = accumulator;
        break;
      case 2:
        *out_red = accumulator;
        *out_green = base_color;
        *out_blue = iVar2;
        break;
      case 3:
        *out_red = accumulator;
        *out_green = last_accumulator;
        *out_blue = base_color;
        break;
      case 4:
        *out_red = iVar2;
        *out_green = accumulator;
        *out_blue = base_color;
        break;
      case 5:
        *out_red = base_color;
        *out_green = accumulator;
        *out_blue = last_accumulator;
        break;
      default:
        *out_red = base_color;
        *out_green = iVar2;
        *out_blue = accumulator;
        break;
    }
  } else {
    /* Default case: all outputs equal param_3 */
    *out_red = *out_green = *out_blue = base_color;
  }
}
