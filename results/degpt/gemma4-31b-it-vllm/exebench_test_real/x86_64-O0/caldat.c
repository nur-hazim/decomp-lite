void calculate_coordinates(long input_value, int *out_category, int *out_remainder, int *out_offset)
{
  long normalized_val;
  long coord_x;
  long intermediate_sum;
  long coord_y;

  // Normalize input param_1 into local_38
  if (input_value < 0x231519) {
    normalized_val = input_value;
    if (input_value < 0) {
      // Handle negative input using modulo 36397 (0x8ead)
      normalized_val = input_value % 0x8ead;
      if (normalized_val < 0) normalized_val += 0x8ead;
    }
  }
  else {
    // Apply linear transformation for values above threshold
    coord_x = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / DAT_00102008);
    normalized_val = (input_value + 1 + coord_x) - (long)(DAT_00102000 * (double)coord_x);
  }

  // Calculate intermediate coordinate/index values using floating point constants
  coord_x = (long)(DAT_00102020 + ((double)(normalized_val - 0x2534ca) - DAT_00102010) / DAT_00102018);
  intermediate_sum = (long)(DAT_00102000 * (double)coord_x + (double)(coord_x * 0x16d));
  coord_y = (long)((double)((normalized_val + 0x5f4) - intermediate_sum) / DAT_00102028);

  // Compute final output for param_3 (remainder/offset)
  *out_remainder = ((int)(normalized_val + 0x5f4) - (int)intermediate_sum) - (int)(long)(DAT_00102028 * (double)coord_y);
  
  // Compute final output for param_2 (index/category) and clamp/wrap
  *out_category = (int)coord_y - 1;
  if (*out_category > 0xc) {
    *out_category -= 0xc;
  }

  // Compute final output for param_4 (offset/id) with conditional adjustments
  *out_offset = (int)coord_x - 0x126b;
  if (*out_category > 2) {
    *out_offset -= 1;
  }
  if (*out_offset < 1) {
    *out_offset -= 1;
  }
}
