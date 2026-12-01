double FUN_0010112e(long *seed)
{
  long current_val;
  long next_val;
  long prev_val;
  int i;
  int j;
  
  current_val = *seed;
  if ((current_val < 0) || (is_initialized == 0)) {
    is_initialized = 1;
    if (current_val < 0) {
      current_val = -current_val;
    }
    
    state_seed = (157839206 - current_val) % 1000000000;
    
    int index = 0x15;
    long val = 1;
    long temp_seed = state_seed;
    do {
      long current_step = val;
      state_table[index % 0x37] = current_step;
      val = temp_seed - current_step;
      if (val < 0) {
        val = val + 1000000000;
      }
      index = index + 0x15;
      temp_seed = current_step;
    } while (index != 0x483);
    
    for (i = 4; i > 0; i--) {
      for (j = 0x1f; j >= 0; j--) {
        long diff = state_table_aux[j] - state_table[(j + 1) % 0x37];
        if (diff < 0) {
          diff = diff + 1000000000;
        }
        state_table_aux[j] = diff;
      }
    }
    *seed = 1;
    current_idx = 1;
    next_idx = 0x20;
  }
  else {
    int next_temp = current_idx + 1;
    if (current_idx == 0x37) {
      next_temp = 1;
    }
    int next_ptr_temp = next_idx + 1;
    current_idx = next_temp;
    if (next_idx == 0x37) {
      next_ptr_temp = 1;
    }
    next_idx = next_ptr_temp;
  }
  
  long result_val = state_table[current_idx] - state_table[next_idx];
  if (result_val < 0) {
    result_val = result_val + 1000000000;
  }
  
  next_idx = next_idx; // Logic preserved from original flow
  state_table[current_idx] = result_val;
  
  return (double)result_val * SCALE_FACTOR; //fixed
}
