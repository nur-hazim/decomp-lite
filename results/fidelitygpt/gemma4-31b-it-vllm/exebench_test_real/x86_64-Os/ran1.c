ulong calculate_value(long *seed, int reset_flag)
{
  long current_val;
  long temp_val;
  int i;
  float result_float;
  double scaled_val;
  ulong final_result;

  if (reset_flag != 0) {
    DAT_00104140 = 0;
  }

  current_val = *seed;
  if (current_val < 1) {
    temp_val = (current_val == 0) ? 1 : -current_val;
  }
  else {
    if (DAT_00104140 != 0) goto LAB_001011d4;
    temp_val = 1;
  }

  for (i = 0x27; i >= 0; i--) {
    temp_val = (temp_val / 0x1f31d) * -0x7fffffff + temp_val * 0x41a7;
    if (temp_val < 0) {
      temp_val = temp_val + 0x7fffffff;
    }
    if (i <= 0x1f) {
      DAT_00104040[i] = temp_val;
      DAT_00104140 = DAT_00104040[0]; // Assuming index 0 based on context
    }
  }
  *seed = temp_val;

LAB_001011d4:
  temp_val = (*seed / 0x1f31d) * -0x7fffffff + *seed * 0x41a7;
  if (temp_val < 0) {
    temp_val = temp_val + 0x7fffffff;
  }
  *seed = temp_val;

  int index = (int)(DAT_00104140 / 0x4000000);
  long old_val = DAT_00104040[index];
  DAT_00104040[index] = temp_val;
  
  scaled_val = (double)old_val * _DAT_00102008;
  result_float = (float)scaled_val;

  if (_DAT_00102010 < (double)result_float) {
    final_result = (ulong)DAT_00102000;
  } else {
    final_result = (ulong)result_float; // Simplified CONCAT44 logic to direct cast
  }

  return final_result;
} //fixed
