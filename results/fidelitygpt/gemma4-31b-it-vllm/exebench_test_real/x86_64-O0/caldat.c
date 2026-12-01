void calculate_indices(long input_val, int *out_index_1, int *out_index_2, int *out_index_3)
{
  long adjusted_val;
  long temp_calc_1;
  long temp_calc_2;
  long temp_calc_3;
  
  if (input_val < 0x231519) {
    adjusted_val = input_val;
    if (input_val < 0) {
      adjusted_val = input_val % 0x8ead;
      if (adjusted_val < 0) {
        adjusted_val += 0x8ead;
      }
    }
  }
  else {
    temp_calc_1 = (long)(((double)(input_val - 0x1c7dd0) - DAT_00102000) / DAT_00102008);
    adjusted_val = (input_val + 1 + temp_calc_1) - (long)(DAT_00102000 * (double)temp_calc_1);
  }

  temp_calc_1 = (long)(DAT_00102020 + ((double)(adjusted_val - 0x2534ca) - DAT_00102010) / DAT_00102018);
  temp_calc_2 = (long)(DAT_00102000 * (double)temp_calc_1 + (double)(temp_calc_1 * 0x16d));
  temp_calc_3 = (long)((double)((adjusted_val + 0x5f4) - temp_calc_2) / DAT_00102028);
  
  *out_index_2 = ((int)(adjusted_val + 0x5f4) - (int)temp_calc_2) - (int)(long)(DAT_00102028 * (double)temp_calc_3);
  *out_index_1 = (int)temp_calc_3 - 1;

  if (*out_index_1 > 0xc) {
    *out_index_1 -= 0xc;
  }

  *out_index_3 = (int)temp_calc_1 - 0x126b;
  if (*out_index_1 > 2) {
    *out_index_3 -= 1;
  }
  if (*out_index_3 < 1) {
    *out_index_3 -= 1;
  }
} //fixed
