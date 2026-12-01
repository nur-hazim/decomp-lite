void update_random_state(long *state, int seed_type)
{
  long current_val;
  int index;
  long temp_val;

  current_val = *state;
  if (seed_type == 0) {
    if (current_val < 1) {
      goto ABS_VAL;
    }
    if (global_state_ptr != 0) {
      goto FINAL_CALC;
    }
    current_val = 1;
  }
  else {
    if (current_val <= 0) {
      goto ABS_VAL;
    }
    current_val = 1;
  }

ABS_VAL:
  if (current_val < 0) {
    temp_val = -current_val;
    current_val = (temp_val != 0) ? temp_val : 1;
  } else if (seed_type != 0 && current_val > 0) {
    current_val = 1;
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
    state_table[index] = current_val;
    index--;
    global_state_ptr = state_table;
  } while (index != 0);

FINAL_CALC:
  current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
  if (current_val < 0) {
    current_val = current_val + 0x7fffffff;
  }

  temp_val = (global_state_ptr > -1) ? global_state_ptr : (global_state_ptr + 0x3ffffff);
  *state = current_val;
  index = (int)(temp_val >> 0x1a);
  global_state_ptr = state_table[index];
  state_table[index] = current_val;
} //fixed
