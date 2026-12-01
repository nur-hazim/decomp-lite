ulong FUN_0010112c(long *seed)
{
  int index;
  long current_val;
  long temp_val;
  float float_val;
  ulong result;
  
  current_val = *seed;
  if (current_val < 1) {
    if (current_val == 0) {
      *seed = 1;
      current_val = DAT_00104008;
    }
    DAT_00104008 = current_val;
    current_val = *seed;
    for (int i = 0x27; i >= 0; i--) {
      current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
      if (current_val < 0) {
        current_val = current_val + 0x7fffffab;
      }
      if (i <= 0x1f) {
        DAT_00104040[i] = current_val;
        DAT_00104028 = DAT_00104040;
      }
    } //fixed
    *seed = current_val;
  }
  
  temp_val = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
  if (temp_val < 0) {
    temp_val = temp_val + 0x7fffffab;
  }
  *seed = temp_val;
  
  DAT_00104008 = (DAT_00104008 % 0xce26) * 0x9ef4 + (DAT_00104008 / 0xce26) * -0xecf;
  if (DAT_00104008 < 0) {
    DAT_00104008 = DAT_00104008 + 0x7fffff07;
  }
  
  index = (int)(DAT_00104028 / 0x3fffffe);
  temp_val = DAT_00104040[index] - DAT_00104008; //fixed
  DAT_00104028 = temp_val;
  DAT_00104040[index] = *seed; //fixed
  
  if (temp_val < 1) {
    DAT_00104028 = temp_val + 0x7fffffaa;
  }
  
  float_val = (float)((double)DAT_00104028 * DAT_00102008); //fixed
  result = (ulong)float_val; //fixed
  
  if (DAT_00102010 < (double)float_val) {
    result = (ulong)DAT_00102000; //fixed
  }
  
  return result; //fixed
}
