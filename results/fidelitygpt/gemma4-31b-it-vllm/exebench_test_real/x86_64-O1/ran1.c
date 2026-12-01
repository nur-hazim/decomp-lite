void update_state(long *state, int flag)
{
  long current_val;
  int index;
  long temp_val;

  if (flag == 0) {
    current_val = *state;
    if (current_val < 1) {
      current_val = (current_val == 0) ? 1 : -current_val;
    }
    if (global_state_cache != 0) goto UPDATE_CACHE;
  }
  else {
    current_val = *state;
    if (current_val < 1) {
      current_val = (current_val == 0) ? 1 : -current_val;
    }
  }

  for (int i = 39; i >= 0; i--) {
    do {
      current_val = (current_val / 129749) * -2147483647 + current_val * 16775;
      if (current_val < 0) {
        current_val = current_val + 2147483647;
      }
    } while (i >= 32);
    state_table[i] = current_val;
    i--; 
  }
  
  *state = current_val;
  global_state_cache = state_table[0];

UPDATE_CACHE:
  temp_val = (*state / 129749) * -2147483647 + *state * 16775;
  if (temp_val < 0) {
    temp_val = temp_val + 2147483647;
  }
  *state = temp_val;

  long cache_val = global_state_cache;
  if (cache_val < 0) {
    cache_val = global_state_cache + 1073741823;
  }
  
  index = (int)(cache_val >> 26);
  long next_val = state_table[index];
  global_state_cache = next_val;
  state_table[index] = temp_val;

  if (threshold_min < (double)(float)((double)next_val * scale_factor)) {
    return;
  }
  return;
} //fixed
