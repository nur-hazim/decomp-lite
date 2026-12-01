void update_state(unsigned long *state_ptr)
{
  unsigned long current_val;
  long temp_val;
  long mod_val;
  int index;
  
  current_val = *state_ptr;
  if ((long)current_val < 1) {
    if (current_val == 0) {
      mod_val = 0x9ef4;
      current_val = 1;
    }
    else {
      mod_val = ((- (long)current_val / 0xce26) * -0x7fffff07) + ((long)current_val * -0x9ef4);
      current_val = -(long)current_val;
    }
    
    for (long i = 0x27; i >= 0; i--) {
      do {
        current_val = (((long)current_val / 0xd1a4) * -0x7fffffab) + ((long)current_val * 0x9c4e);
        if ((long)current_val < 0) {
          current_val = current_val + 0x7fffffab;
        }
      } while (i >= 0x20); //fixed I3
      
      DAT_00104040[i] = current_val; //fixed I1
      DAT_00104028 = DAT_00104040;
    }
  }
  else {
    mod_val = (DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4;
  }

  // Simplified modular multiplication reconstruction
  current_val = (current_val * 0x9c4e) % 0x7fffffab; //fixed I6
  
  if ((long)current_val < 0) {
    current_val = current_val + 0x7fffffab;
  }
  if (mod_val < 0) {
    mod_val = mod_val + 0x7fffff07;
  }
  
  *state_ptr = current_val; //fixed I1
  
  index = (int)(DAT_00104028 % 0x20000); //fixed I6
  temp_val = DAT_00104040[index]; //fixed I1
  DAT_00104008 = mod_val;
  DAT_00104040[index] = current_val; //fixed I1
  DAT_00104028 = temp_val - mod_val;
  
  if (DAT_00104028 < 1) {
    DAT_00104028 = DAT_00104028 + 0x7fffffaa; //fixed I2
  }
} //fixed I5
