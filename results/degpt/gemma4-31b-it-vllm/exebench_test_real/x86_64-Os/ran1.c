ulong generate_random_value(long *seed, int reset_flag)
{
  long current_state;
  int state_index;
  double scaled_value_double;
  float scaled_value_float;

  // Reset global state if param_2 is non-zero
  if (reset_flag != 0) {
    global_state_ptr = 0;
  }

  // Determine initial seed value for the generator
  if (*seed < 1) {
    current_state = (*seed == 0) ? 1 : -*seed;
  } else {
    // Skip initialization if state is already established
    if (global_state_ptr != 0) goto LAB_001011d4;
    current_state = 1;
  }

  // Warm up/Initialize the PRNG state table
  for (long i = 0x27; i >= -1; i--) {
    // Linear Congruential Generator (LCG) step
    current_state = (current_state / 0x1f31d) * -0x7fffffff + current_state * 0x41a7;
    if (current_state < 0) current_state += 0x7fffffff;
    
    // Populate the state array
    if (i < 0x20) {
      (&state_table)[i] = current_state;
      global_state_ptr = state_table;
    }
    if (i == -1) break;
  }
  *seed = current_state;

LAB_001011d4:
  // Generate next random number
  current_state = (*seed / 0x1f31d) * -0x7fffffff + *seed * 0x41a7;
  if (current_state < 0) current_state += 0x7fffffff;
  *seed = current_state;

  // Update state table using a hash/index based on current state
  state_index = (int)(global_state_ptr / 0x4000000);
  global_state_ptr = (&state_table)[state_index];
  (&state_table)[state_index] = current_state;

  // Convert the generated integer to a floating point value
  scaled_value_double = (double)global_state_ptr * scaling_factor;
  scaled_value_float = (float)scaled_value_double;
  
  // Bounds check against a threshold
  if (threshold_value < (double)scaled_value_float) {
    return (ulong)default_return_value;
  }
  
  // Return combined result of the double and float calculations
  return CONCAT44((int)((ulong)scaled_value_double >> 0x20), scaled_value_float);
}
