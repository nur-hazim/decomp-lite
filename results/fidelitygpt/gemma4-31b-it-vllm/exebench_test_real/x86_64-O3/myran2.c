void update_state(long *state_val)
{
  long current_val;
  int index;
  long temp_val;
  long prev_val;
  
  current_val = *state_val;
  if (current_val < 1) {
    temp_val = current_val;
    if (current_val == 0) {
      current_val = 1;
      temp_val = DAT_00104008;
    }
    
    for (int i = 0x27; i >= 0; i--) {
      while (i >= 0x20) {
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) {
          current_val = current_val + 0x7fffffab;
        }
        i--;
      }
      DAT_00104040[i] = current_val; //fixed
      DAT_00104028 = DAT_00104040;
      DAT_00104008 = temp_val;
    }
  }

  current_val = current_val * 0x9c4e +
          ((SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816(current_val), 8) + current_val >> 0x1f) -
          (current_val >> 0x3f)) * -0x7fffffab;
  if (current_val < 0) {
    current_val = current_val + 0x7fffffab;
  }
  *state_val = current_val;

  temp_val = (DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4;
  if (temp_val < 0) {
    temp_val = temp_val + 0x7fffff07;
  }

  index = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(DAT_00104028), 8) + DAT_00104028 >> 0x19) - (int)(DAT_00104028 >> 0x3f);
  
  prev_val = DAT_00104040[index]; //fixed
  DAT_00104008 = temp_val;
  DAT_00104040[index] = current_val; //fixed
  DAT_00104028 = prev_val - temp_val;
  
  if (DAT_00104028 < 1) {
    DAT_00104028 = DAT_00104028 + 0x7fffffaa; //fixed
  }
  return;
}
