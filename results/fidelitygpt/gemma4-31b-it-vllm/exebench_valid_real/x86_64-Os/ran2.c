ulong calculate_value(long *seed)
{
  int index;
  long current_val;
  long temp_val;
  long result_val;
  float float_val;
  ulong final_output;
  
  current_val = *seed;
  if (current_val < 1) {
    temp_val = (current_val == 0) ? 1 : -current_val;
    DAT_00104008 = temp_val;
    for (int i = 0x27; i >= 0; i--) {
      temp_val = (temp_val / 0xd1a4) * -0x7fffffab + temp_val * 0x9c4e;
      if (temp_val < 0) {
        temp_val = temp_val + 0x7fffffab;
      }
      if (i <= 0x1f) {
        DAT_00104040[i] = temp_val;
      }
    }
    DAT_00104028 = DAT_00104040;
    *seed = temp_val;
  }
  
  result_val = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
  if (result_val < 0) {
    result_val = result_val + 0x7fffffab;
  }
  *seed = result_val;
  
  DAT_00104008 = (DAT_00104008 % 0xce26) * 0x9ef4 + (DAT_00104008 / 0xce26) * -0xecf;
  if (DAT_00104008 < 0) {
    DAT_00104008 = DAT_00104008 + 0x7fffff07;
  }
  
  index = (int)(DAT_00104028 / 0x3fffffe);
  result_val = DAT_00104040[index] - DAT_00104008;
  DAT_00104028 = result_val;
  DAT_00104040[index] = *seed;
  
  if (result_val < 1) {
    DAT_00104028 = result_val + 0x7fffffaa;
  }
  
  float_val = (float)((double)DAT_00104028 * _DAT_00102008);
  final_output = (ulong)float_val; //fixed
  
  if (_DAT_00102010 < (double)float_val) {
    final_output = (ulong)DAT_00102000;
  }
  
  return final_output; //fixed
}
