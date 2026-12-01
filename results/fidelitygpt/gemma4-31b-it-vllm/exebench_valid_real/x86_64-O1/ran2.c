void update_state(long *current_value)
{
  int index;
  long val;
  long temp;
  
  val = *current_value;
  if (val < 1) {
    temp = -val;
    if (val == 0) {
      temp = 1;
    }
    long count = 0x27;
    global_state_val = temp;
    do {
      while( true ) {
        temp = (temp / 0xd1a4) * -0x7fffffab + temp * 0x9c4e;
        if (temp < 0) {
          temp = temp + 0x7fffffab;
        }
        if (count < 0x20) break;
        count = count - 1;
      }
      global_lookup_table[count] = temp; //fixed
      count = count - 1;
    } while (count != -1);
    *current_value = temp;
    global_state_sum = global_lookup_table[0]; //fixed
  }
  
  val = (*current_value / 0xd1a4) * -0x7fffffab + *current_value * 0x9c4e;
  if (val < 0) {
    val = val + 0x7fffffab;
  }
  *current_value = val;
  
  global_state_val = (global_state_val / 0xce26) * -0x7fffff07 + global_state_val * 0x9ef4;
  if (global_state_val < 0) {
    global_state_val = global_state_val + 0x7fffff07;
  }
  
  index = (int)(global_state_sum / 0x3fffffe);
  temp = global_lookup_table[index] - global_state_val; //fixed
  global_lookup_table[index] = val; //fixed
  
  global_state_sum = temp + 0x7fffffaa;
  if (0 < temp) {
    global_state_sum = temp;
  }
  
  if (_THRESHOLD_MIN < (double)(float)((double)global_state_sum * _SCALE_FACTOR)) {
    return; //fixed
  }
  return; //fixed
}
