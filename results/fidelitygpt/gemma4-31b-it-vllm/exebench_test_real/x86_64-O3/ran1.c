void update_state(long *state_ptr, int flag)
{
  long current_val;
  long temp_val;
  int index;

  current_val = *state_ptr;
  if (flag == 0) {
    if (current_val >= 1 && DAT_00104140 == 0) {
      current_val = 1;
    } else if (current_val < 1) {
      goto LAB_001012c0;
    }
  } else {
    if (current_val <= 0) {
LAB_001012c0:
      temp_val = -current_val;
      current_val = (temp_val != 0) ? temp_val : 1;
    } else {
      current_val = 1;
    }
  }

  index = 0x27;
  do {
    while (index >= 0x20) {
      current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
      if (current_val < 0) {
        current_val = current_val + 0x7fffffff;
      }
      index--;
    }
    DAT_00104040[index] = current_val; //fixed
    index--;
    DAT_00104140 = DAT_00104040;
  } while (index != 0);

LAB_00101220:
  current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
  if (current_val < 0) {
    current_val = current_val + 0x7fffffff;
  }

  temp_val = (DAT_00104140 > -1) ? DAT_00104140 : (DAT_00104140 + 0x3ffffff); //fixed
  *state_ptr = current_val; //fixed
  index = (int)(temp_val >> 0x1a); //fixed
  DAT_00104140 = DAT_00104040[index]; //fixed
  DAT_00104040[index] = current_val; //fixed
  return;
}
