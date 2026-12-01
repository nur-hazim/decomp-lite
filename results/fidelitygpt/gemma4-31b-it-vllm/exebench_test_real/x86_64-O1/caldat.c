void calculate_coordinates(long input_value, int *out_index, int *out_remainder, int *out_offset)
{
  int index;
  long temp_val;
  long base_offset;
  int adjusted_index;
  long calculated_base;
  
  if (input_value < 0x231519) {
    if (input_value < 0) {
      input_value = input_value % 0x8ead;
      if (input_value < 0) input_value += 0x8ead;
    }
  }
  else {
    temp_val = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / DAT_00102008);
    input_value = (temp_val + 1 + input_value) - (long)((double)temp_val * DAT_00102000);
  }

  temp_val = (long)(((double)(input_value - 0x2534ca) - DAT_00102010) / DAT_00102018 + DAT_00102020);
  calculated_base = (long)((double)(temp_val * 0x16d) + (double)temp_val * DAT_00102000);
  long quotient = (long)((double)((input_value + 0x5f4) - calculated_base) / DAT_00102028);
  
  index = (int)quotient;
  adjusted_index = index - 1;
  if (adjusted_index > 0xc) {
    adjusted_index = index - 0xd;
  }

  *out_remainder = ((int)(input_value + 0x5f4) - (int)calculated_base) - (int)(long)((double)quotient * DAT_00102028);
  *out_index = adjusted_index;
  *out_offset = (int)temp_val - 0x126b;

  if (*out_index > 2) {
    *out_offset = (int)temp_val - 0x126c;
  }

  if (*out_offset <= 0) {
    *out_offset = *out_offset - 1;
  }
} //fixed
