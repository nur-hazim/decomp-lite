void initialize_and_generate_random(long *seed_ptr, int init_flag)
{
  long current_val;
  int table_index;
  long loop_counter;

  /* Determine initial seed value based on param_2 and current value of param_1 */
  if (init_flag == 0) {
    if (*seed_ptr < 1) {
      /* Handle non-positive values: use absolute value or default to 1 */
      current_val = (*seed_ptr == 0) ? 1 : -*seed_ptr;
    } else if (global_state != 0) {
      /* Skip initialization if global state DAT_00104140 is already set */
      goto LAB_001011ec;
    } else {
      current_val = 1;
    }
  } else {
    if (*seed_ptr < 1) {
      current_val = (*seed_ptr == 0) ? 1 : -*seed_ptr;
    } else {
      current_val = 1;
    }
  }

  /* Initialize a lookup table (DAT_00104040) using a Linear Congruential Generator (LCG) */
  for (loop_counter = 0x27; loop_counter >= 0; loop_counter--) {
    do {
      /* LCG formula: (seed * multiplier) mod modulus */
      current_val = (current_val / 0x1f31d) * -0x7fffffff + current_val * 0x41a7;
      if (current_val < 0) current_val += 0x7fffffff;
    } while (loop_counter >= 0x20); // Perform extra iterations for specific indices
    (&lookup_table)[loop_counter] = current_val;
  }

  /* Update state variables with the final generated seed */
  *seed_ptr = current_val;
  global_state = lookup_table;

LAB_001011ec:
  /* Generate the next pseudo-random value for param_1 */
  loop_counter = (*seed_ptr / 0x1f31d) * -0x7fffffff + *seed_ptr * 0x41a7;
  if (loop_counter < 0) loop_counter += 0x7fffffff;
  *seed_ptr = loop_counter;

  /* Calculate index into the lookup table based on current global state */
  current_val = (global_state < 0) ? (global_state + 0x3ffffff) : global_state;
  table_index = (int)(current_val >> 0x1a);
  
  /* Swap current state with value from lookup table to maintain entropy */
  current_val = (&lookup_table)[table_index];
  global_state = current_val;
  (&lookup_table)[table_index] = loop_counter;
}
