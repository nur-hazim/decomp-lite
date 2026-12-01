void update_state(unsigned long *state_ptr)
{
  unsigned long current_val;
  int index;
  long temp_lVar3;
  long mod_val;
  
  current_val = *state_ptr;
  if ((long)current_val < 1) {
    if (current_val == 0) {
      mod_val = 0x9ef4;
      current_val = 1;
    }
    else {
      mod_val = ((- (long)current_val) / 0xce26) * -0x7fffff07 + (long)current_val * -0x9ef4;
      current_val = -(long)current_val;
    }
    
    temp_lVar3 = 0x27;
    while (temp_lVar3 >= 0) {
      while (temp_lVar3 >= 0x20) {
        current_val = ((long)current_val / 0xd1a4) * -0x7fffffab + (long)current_val * 0x9c4e;
        if ((long)current_val < 0) {
          current_val = current_val + 0x7fffffab;
        }
        temp_lVar3 = temp_lVar3 - 1;
      }
      DAT_00104040[temp_lVar3] = current_val;
      temp_lVar3 = temp_lVar3 - 1;
      DAT_00104028 = DAT_00104040;
    }
  }
  else {
    mod_val = (DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4;
  }

  current_val = (current_val * 0x9c4e) % 0x7fffffab; //fixed
  if ((long)current_val < 0) {
    current_val = current_val + 0x7fffffab;
  }
  if (mod_val < 0) {
    mod_val = mod_val + 0x7fffff07;
  }
  
  *state_ptr = current_val;
  index = (int)(DAT_00104028 % 0x20000); //fixed
  
  temp_lVar3 = DAT_00104040[index];
  DAT_00104008 = mod_val;
  DAT_00104040[index] = current_val;
  DAT_00104028 = temp_lVar3 - mod_val;
  
  if (DAT_00104028 < 1) {
    DAT_00104028 = DAT_00104028 + 0x7fffffaa;
  }
} //fixed
