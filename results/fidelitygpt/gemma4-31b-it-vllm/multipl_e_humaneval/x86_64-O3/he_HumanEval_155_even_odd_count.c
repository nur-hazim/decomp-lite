undefined1 [16] FUN_00101100(ulong param_1)

{
  long digit_count;
  long non_zero_count;
  ulong temp_val;
  undefined1 result [16];
  
  digit_count = 1;
  non_zero_count = 0;
  if (param_1 != 0) {
    temp_val = param_1;
    non_zero_count = 0;
    digit_count = 0;
    while( true ) {
      if ((temp_val & 1) == 0) {
        digit_count = digit_count + 1;
      }
      else {
        non_zero_count = non_zero_count + 1;
      }
      if (temp_val < 10) break;
      temp_val = temp_val / 10;
    }
  }
  result[8] = non_zero_count; //fixed
  result[0] = digit_count; //fixed
  return result;
}
