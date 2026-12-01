void calculate_indices(long input_value, int *out_primary_index, int *out_secondary_index, int *out_remainder_component)
{
  // Validate input range to prevent overflow and ensure positive value
  if (input_value >= 1 && input_value < 0x1fffffffffff82ae) {
    // Calculate a linear offset based on the input parameter
    long linear_offset = input_value * 4 + 0x1f54b;
    // Determine the primary quotient (base index)
    long base_quotient = linear_offset / 0x5b5;

    // Ensure the result fits within a 32-bit integer range
    if (base_quotient < 0x100000000L) {
      int primary_index = (int)base_quotient;
      long remainder = linear_offset % 0x5b5;
      
      // Calculate a secondary index based on the remainder
      int secondary_offset = (int)((remainder < 0 ? remainder + 3 : remainder) >> 2) * 5 + 2;
      int secondary_quotient = secondary_offset / 0x99;
      int adjusted_secondary_index = secondary_quotient + 3;

      // Handle overflow of the secondary index and increment primary index
      if (secondary_quotient > 9) {
        primary_index++;
        adjusted_secondary_index = secondary_quotient - 9;
      }

      // Apply a constant offset to the primary index
      int final_primary_index = primary_index - 0x12c0;
      // Store adjusted primary index in param_2
      *out_primary_index = (final_primary_index < 1) ? final_primary_index - 1 : final_primary_index;
      // Store secondary index in param_3
      *out_secondary_index = adjusted_secondary_index;
      // Store the final remainder-based component in param_4
      *out_remainder_component = (int)((secondary_offset % 0x99) / 5) + 1;
      return;
    }
  }

  // Default values if input is out of range or overflow occurs
  *out_primary_index = 0;
  *out_secondary_index = 0;
  *out_remainder_component = 0;
}
