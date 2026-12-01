void calculate_values(long input_val, int *out_res1, int *out_res2, int *out_res3)
{
  long temp_calc;
  int res1;
  int res2;
  long remainder;
  unsigned int scaled_val;
  
  if (input_val - 1U < 0x1fffffffffff82d2) {
    temp_calc = input_val * 4 + 0x1f4b3;
    remainder = temp_calc % 0x23ab1 | 3;
    res1 = (int)(temp_calc / 0x23ab1) * 100 + (int)(remainder / 0x5b5);
    scaled_val = (int)((long)(remainder % 0x5b5) >> 2) * 5 + 2;
    res2 = (int)(scaled_val / 0x99);
    if (scaled_val < 0x5fa) {
      res2 = res2 + 3;
    }
    else {
      res1 = res1 + 1;
      res2 = res2 - 9;
    }
    res1 = res1 - 0x12c0;
    if (res1 < 1) {
      res1 = res1 - 1;
    }
    *out_res1 = res1;
    *out_res2 = res2;
    *out_res3 = (int)((scaled_val % 0x99) / 5) + 1;
  }
  else {
    *out_res1 = 0;
    *out_res2 = 0;
    *out_res3 = 0;
  }
} //fixed
