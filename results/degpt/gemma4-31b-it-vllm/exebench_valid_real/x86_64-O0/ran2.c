void update_rng_state(long *current_seed)
{
  int i;
  
  // Ensure input value is at least 1; handle negative values by taking absolute
  if (*current_seed < 1) {
    if (*current_seed < 0) {
      *current_seed = -*current_seed;
    }
    else {
      *current_seed = 1;
    }
    
    // Store initial seed and initialize state array
    global_seed = *current_seed;
    for (i = 0x27; i >= 0; i--) {
      // Linear congruential generator / Pseudo-random sequence generation
      *current_seed = (*current_seed / 0xd1a4) * -0x7fffffab + *current_seed * 0x9c4e;
      if (*current_seed < 0) {
        *current_seed += 0x7fffffab;
      }
      // Fill the state buffer for the first 32 elements
      if (i < 0x20) {
        (&state_buffer)[i] = *current_seed;
      }
    }
    // Initialize tracking variable from the buffer
    state_tracker = state_buffer;
  }
  
  // Update current value using the generator formula
  *current_seed = (*current_seed / 0xd1a4) * -0x7fffffab + *current_seed * 0x9c4e;
  if (*current_seed < 0) {
    *current_seed += 0x7fffffab;
  }
  
  // Update global state variable using a different multiplier/modulus
  global_seed = global_seed * 0x9ef4 + (global_seed / 0xce26) * -0x7fffff07;
  if (global_seed < 0) {
    global_seed += 0x7fffff07;
  }
  
  // Calculate index into the state array
  int buffer_index = (int)(state_tracker / 0x3fffffe);
  
  // Update tracking variable and rotate/replace value in the state array
  state_tracker = (&state_buffer)[buffer_index] - global_seed;
  (&state_buffer)[buffer_index] = *current_seed;
  
  // Ensure tracking variable remains positive
  if (state_tracker < 1) {
    state_tracker += 0x7fffffaa;
  }
}
