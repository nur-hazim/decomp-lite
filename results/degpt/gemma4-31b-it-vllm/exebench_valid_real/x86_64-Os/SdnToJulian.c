void calculate_coordinates(long input_value, int *out_x, int *out_y, int *out_z)
{
  /* Validate input range to prevent overflow and ensure it stays within bounds */
  if (input_value > 0 && (unsigned long)(input_value + 0x2000000000000000U) < 0x3fffffffffff82ae) {
    /* Calculate base offset and index based on a specific divisor (0x5b5) */
    long scaled_offset = input_value * 4 + 0x1f54b;
    long base_index = scaled_offset / 0x5b5;
    
    /* Ensure the resulting index fits within a 32-bit integer */
    if (base_index < 0x100000000) {
      int index_val = (int)base_index;
      /* Calculate a secondary value based on the remainder of the division */
      int remainder_val = ((int)(scaled_offset % 0x5b5 >> 2) + 1) * 5 - 3;
      int coord_y = remainder_val / 0x99 + 3;

      /* Adjust index and secondary value if the remainder-based value exceeds threshold */
      if (remainder_val > 0x5f9) {
        index_val++;
        coord_y = remainder_val / 0x99 - 9;
      }

      /* Calculate final coordinate/index offset */
      int coord_x = index_val - 0x12c0;
      if (coord_x < 1) {
        coord_x = index_val - 0x12c1;
      }

      /* Assign calculated results to output parameters */
      *out_x = coord_x;
      *out_y = coord_y;
      *out_z = (int)(((long)remainder_val % 0x99) / 5) + 1;
      return;
    }
  }
  /* Default return values if input validation fails */
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
}
