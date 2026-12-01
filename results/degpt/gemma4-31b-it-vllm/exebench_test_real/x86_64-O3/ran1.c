void initialize_random_generator(long *seed, int init_flag)
{
  long current_val = *seed;
  long index;

  // Determine initial seed value based on param_2 and global state
  if (init_flag == 0) {
    if (current_val >= 1 && global_state == 0) {
      current_val = 1;
    } else if (global_state != 0) {
      goto LAB_00101220; // Skip initialization if state already exists
    }
  } else {
    // Handle negative or zero seeds for non-zero param_2
    if (current_val <= 0) {
      index = -current_val;
      current_val = (index != 0) ? index : 1;
    } else {
      current_val = 1;
    }
  }

  // Initialize a lookup table/array with generated pseudo-random values
  index = 0x27;
  do {
    while ((int)index >= 0x20) {
      // Linear Congruential Generator (LCG) step
      current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
      if (current_val < 0) current_val += 0x7fffffff;
      index--;
    }
    (&lookup_table)[index] = current_val; // Store generated value in table
    global_state = lookup_table;
    index--;
  } while (index != 0);

LAB_00101220:
  // Final LCG transformation for the current output
  current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
  if (current_val < 0) current_val += 0x7fffffff;

  // Calculate index based on global state
  index = (global_state > -1) ? global_state : (global_state + 0x3ffffff);
  *seed = current_val; // Update the output parameter
  
  // Update global state and rotate/replace value in the lookup table
  int table_idx = (int)(index >> 0x1a);
  global_state = (&lookup_table)[table_idx];
  (&lookup_table)[table_idx] = current_val;
}
