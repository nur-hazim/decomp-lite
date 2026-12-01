void calculate_offsets(long input_val, int *out_primary, int *out_secondary, int *out_tertiary)
{
  /* Check if input is within the valid range boundary */
  if (input_val - 1U < 0x1fffffffffff82d2) {
    /* Calculate a base offset value */
    long base_offset = input_val * 4 + 0x1f4b3;
    /* Compute remainder based on a specific divisor */
    ulong remainder = base_offset % 0x23ab1;
    
    /* Normalize negative remainder */
    if ((long)remainder < 0) {
      remainder += 3;
    }
    
    /* Calculate primary index/value based on quotient and adjusted remainder */
    int primary_index = (int)(base_offset / 0x23ab1) * 100 + (int)((long)(remainder | 3) / 0x5b5);
    long secondary_remainder = (long)(remainder | 3) % 0x5b5;
    
    /* Derive secondary values using bit-shifting and modular arithmetic */
    int derived_val = (int)((secondary_remainder < 0 ? secondary_remainder + 3 : secondary_remainder) >> 2) * 5 + 2;
    int secondary_index = derived_val / 0x99;
    int tertiary_index = (int)((derived_val % 0x99) / 5) + 1;

    /* Adjust iVar4 and iVar2 to maintain specific range constraints */
    if (secondary_index < 10) {
      secondary_index += 3;
    } else {
      primary_index += 1;
      secondary_index -= 9;
    }

    /* Apply final offset and store results in output pointers */
    int final_primary = primary_index - 0x12c0;
    *out_primary = (final_primary < 1) ? final_primary - 1 : final_primary;
    *out_secondary = secondary_index;
    *out_tertiary = tertiary_index;
  } else {
    /* Default to zero if input is out of range */
    *out_primary = 0;
    *out_secondary = 0;
    *out_tertiary = 0;
  }
}
