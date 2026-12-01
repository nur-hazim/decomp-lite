void initialize_and_generate_random(long *seed_ptr, int init_flag)
{
  long current_seed = *seed_ptr;
  long index;

  // Handle seed initialization based on param_2
  if (init_flag == 0) {
    // Case: param_2 is 0, check global state DAT_00104140
    if (current_seed >= 1 && global_state == 0) {
      current_seed = 1;
    } else if (global_state != 0) {
      goto LAB_00101220; // Skip initialization loop
    }
  } else {
    // Case: param_2 is non-zero, ensure lVar1 is a positive seed
    if (current_seed <= 0) {
      index = -current_seed;
      current_seed = (index != 0) ? index : 1;
    } else {
      current_seed = 1;
    }
  }

  // Fill lookup table/state array DAT_00104040
  index = 0x27;
  do {
    // Perform linear congruential generation to fill the table
    while ((int)index >= 0x20) {
      current_seed = (current_seed / 0x1f31d) * -0x7fffffff + current_seed * 0x41a7;
      if (current_seed < 0) current_seed += 0x7fffffff;
      index--;
    }
    (&state_table)[index] = current_seed;
    global_state = state_table;
    index--;
  } while (index != 0);

LAB_00101220:
  // Generate next pseudo-random value
  current_seed = (current_seed / 0x1f31d) * -0x7fffffff + current_seed * 0x41a7;
  if (current_seed < 0) current_seed += 0x7fffffff;

  // Calculate index for state update
  index = (global_state > -1) ? global_state : global_state + 0x3ffffff;
  *seed_ptr = current_seed; // Update output parameter
  
  // Update global state array and current state pointer
  int table_idx = (int)(index >> 0x1a);
  global_state = (&state_table)[table_idx];
  (&state_table)[table_idx] = current_seed;
}
