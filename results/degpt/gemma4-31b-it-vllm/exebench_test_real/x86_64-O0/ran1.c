void random_generate(long *seed, int reset_flag)
{
  int i;

  // Reset global state if param_2 is non-zero
  if (reset_flag != 0) {
    current_state = 0;
  }

  // Initialize seed/state if current value is invalid or state is empty
  if (*seed < 1 || current_state == 0) {
    // Ensure seed is positive and non-zero
    *seed = (*seed < 0) ? -*seed : 1;

    // Warm up the generator and populate the state array
    for (i = 0x27; i >= 0; i--) {
      // Linear Congruential Generator (LCG) step
      *seed = (*seed / 0x1f31d) * -0x7fffffff + *seed * 0x41a7;
      if (*seed < 0) {
        *seed += 0x7fffffff;
      }
      // Store the first 32 generated values into the state buffer
      if (i < 0x20) {
        (&state_buffer)[i] = *seed;
      }
    }
    // Set initial state pointer/value
    current_state = state_buffer;
  }

  // Generate the next pseudo-random value
  *seed = (*seed / 0x1f31d) * -0x7fffffff + *seed * 0x41a7;
  if (*seed < 0) {
    *seed += 0x7fffffff;
  }

  // Normalize state index
  if (current_state < 0) {
    current_state += 0x3ffffff;
  }

  // Calculate index for the state buffer (shift right by 26)
  int buffer_index = (int)(current_state >> 0x1a);
  
  // Update state: retrieve old value and store the new generated value
  current_state = (&state_buffer)[buffer_index];
  (&state_buffer)[buffer_index] = *seed;
}
