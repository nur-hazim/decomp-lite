double calculate_value(long *status_flag)
{
  long current_val;
  int i;
  long next_val;
  int index;
  long seed;
  double result;
  
  current_val = *status_flag;
  if ((current_val < 0) || (g_initialized == 0)) {
    g_initialized = 1;
    if (-1 < -current_val) {
      current_val = -current_val;
    }
    index = 0x15;
    g_seed_val = (0x9a4ec86 - current_val) % 1000000000;
    current_val = 1;
    seed = g_seed_val;
    do {
      next_val = current_val;
      g_lookup_table[index % 0x37] = next_val; //fixed I1
      current_val = seed - next_val;
      if (current_val < 0) {
        current_val = current_val + 1000000000;
      }
      index = index + 0x15;
      seed = next_val;
    } while (index != 0x483);

    for (i = 4; i > 0; i--) { //fixed I3
      for (int j = 0x1f; j < 0x38; j++) { //fixed I1, I3, I4
        long diff = g_state_array[j] - g_lookup_table[(j % 0x37 + 1)]; //fixed I1, I4
        if (diff < 0) {
          diff = diff + 1000000000;
        }
        g_state_array[j] = diff;
      }
    }
    *status_flag = 1;
    g_ptr_a = 0x20; //fixed I2
    g_ptr_b = 1;
  }
  else {
    g_ptr_b = (g_ptr_b % 0x37) + 1; //fixed I3
    g_ptr_a = (g_ptr_a % 0x37) + 1; //fixed I3
  }

  current_val = g_lookup_table[g_ptr_b] - g_lookup_table[g_ptr_a]; //fixed I1
  if (current_val < 0) {
    current_val = current_val + 1000000000; //fixed I2
  }
  
  result = (double)current_val * g_multiplier; //fixed I4
  g_lookup_table[g_ptr_b] = current_val; //fixed I1
  
  return result; //fixed I5
}
