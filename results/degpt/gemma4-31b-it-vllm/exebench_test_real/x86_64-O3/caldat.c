void calculate_coordinates(long input_value, int *out_index, int *out_remainder, int *out_base_val)
{
  long coord_index;
  long quotient;
  long offset;
  int base_calc;

  /* Input normalization/clamping based on threshold 0x231519 */
  if (input_value < 0x231519) {
    if (input_value < 0) {
      /* Handle negative input using a complex arithmetic sequence (likely a custom modulo or scaling) */
      input_value = input_value + (((input_value >> 0x3f) - (SUB168(SEXT816(-0x1a551a1f46116565) * SEXT816(input_value), 8) + input_value >> 0xf)) + 1) * 0x8ead;
    }
  }
  else {
    /* Apply floating point linear transformation for values above threshold */
    long temp_transform = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    input_value = (temp_transform + 1 + input_value) - (long)((double)temp_transform * DAT_00102000);
  }

  /* Calculate intermediate coordinate/index lVar3 using global constants */
  coord_index = (long)(((double)(input_value - 0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  
  /* Calculate offset lVar6 based on lVar3 */
  offset = (long)((double)(coord_index * 0x16d) + (double)coord_index * DAT_00102000);
  
  /* Calculate quotient lVar4 for the remainder operation */
  quotient = (long)((double)((input_value + 0x5f4) - offset) / DAT_00102028);

  /* Store the remainder of the calculation into param_3 */
  *out_remainder = ((int)(input_value + 0x5f4) - (int)offset) - (int)(long)((double)quotient * DAT_00102028);
  
  /* Determine value for param_2 with a ceiling cap at 12 */
  int capped_index = (int)quotient - 1;
  if (0xc < capped_index) {
    capped_index = (int)quotient - 0xd;
  }
  *out_index = capped_index;

  /* Calculate base value for param_4 based on lVar3 and param_2 */
  base_calc = (int)coord_index - 0x126b;
  if (2 < *out_index) {
    base_calc = (int)coord_index - 0x126c;
  }
  
  /* Final adjustment for param_4 if the result is non-positive */
  *out_base_val = base_calc;
  if (base_calc <= 0) {
    *out_base_val = base_calc - 1;
  }
}
