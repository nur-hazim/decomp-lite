void calculate_scaled_coordinates(long input_value, int *out_x, int *out_y, int *out_z)
{
  /* Validate that param_1 is within a specific safe numeric range */
  if (input_value > 0 && input_value < 0x1fffffffffff82ae && input_value > -0x2000000000000001) {
    /* Linear transformation and scaling of the input value */
    long scaled_value = input_value * 4 + 0x1f54b;
    long quotient = scaled_value / 0x5b5;

    /* Ensure the result fits within a 32-bit signed integer range */
    if (quotient < 0x80000000 && quotient > -0x80000001) {
      int base_coord = (int)quotient;
      long remainder = scaled_value % 0x5b5;
      
      /* Normalize negative remainder */
      if (remainder < 0) {
        remainder += 3;
      }

      /* Calculate intermediate value based on the remainder */
      int intermediate_val = ((int)(remainder >> 2) + 1) * 5 - 3;
      int offset_coord = intermediate_val / 0x99;

      /* Adjust local_24 and local_28 based on a threshold of 10 */
      if (offset_coord < 10) {
        offset_coord += 3;
      } else {
        base_coord++;
        offset_coord -= 9;
      }

      /* Calculate offset for the first output parameter */
      int final_x = base_coord - 0x12c0;
      if (final_x < 1) {
        final_x--;
      }

      /* Assign calculated values to the output pointers */
      *out_x = final_x;
      *out_y = offset_coord;
      *out_z = (int)(((long)intermediate_val % 0x99) / 5) + 1;
      return;
    }
  }
  /* Default return values if input validation fails */
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
}
