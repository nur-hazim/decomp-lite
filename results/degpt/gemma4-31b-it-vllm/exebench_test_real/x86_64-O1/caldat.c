void calculate_coordinates(long input_value, int *out_index, int *out_remainder, int *out_offset)
{
  long coord_index;
  long quotient;
  long calculated_offset;
  int index_val;

  /* Normalize param_1 based on threshold 0x231519 */
  if (input_value < 0x231519) {
    if (input_value < 0) {
      /* Handle negative input using modulo-like adjustment */
      input_value = input_value + (input_value / 0x8ead) * -0x8ead + 0x8ead;
    }
  }
  else {
    /* Apply linear transformation for values above threshold */
    long temp_transform = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    input_value = (temp_transform + 1 + input_value) - (long)((double)temp_transform * DAT_00102000);
  }

  /* Calculate intermediate coordinate/index lVar2 */
  coord_index = (long)(((double)(input_value - 0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  
  /* Calculate offset lVar5 based on lVar2 and constants */
  calculated_offset = (long)((double)(coord_index * 0x16d) + (double)coord_index * DAT_00102000);
  
  /* Calculate quotient lVar3 and cast to integer iVar1 */
  quotient = (long)((double)((input_value + 0x5f4) - calculated_offset) / DAT_00102028);
  index_val = (int)quotient;

  /* Determine index iVar4 with a cap/offset at 0xc */
  int capped_index = index_val - 1;
  if (capped_index > 0xc) {
    capped_index = index_val - 0xd;
  }

  /* Store remainder of the division in param_3 */
  *out_remainder = ((int)(input_value + 0x5f4) - (int)calculated_offset) - (int)(long)((double)quotient * DAT_00102028);
  
  /* Store calculated index in param_2 */
  *out_index = capped_index;
  
  /* Store adjusted lVar2 in param_4 */
  *out_offset = (int)coord_index - 0x126b;

  /* Further adjust param_4 based on the value of param_2 */
  if (*out_index > 2) {
    *out_offset = (int)coord_index - 0x126c;
  }

  /* Ensure param_4 is strictly less than 1 */
  if (*out_offset <= 0) {
    *out_offset = *out_offset - 1;
  }
}
