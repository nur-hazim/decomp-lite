void update_lcg_state(long *seed)
{
  int i;
  
  // Handle cases where the input value is less than 1
  if (*seed < 1) {
    if (*seed < 0) {
      // Store negative input in global state
      global_state_val = *seed;
    }
    else {
      // Clamp value to minimum of 1
      *seed = 1;
    }
    
    // Initialize state buffer with a linear congruential generator (LCG) sequence
    for (i = 0x27; i >= 0; i--) {
      // LCG formula: next = (current * multiplier) mod modulus
      *seed = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
      if (*seed < 0) {
        *seed += 0x7fffffab; // Ensure result is positive (modulo wrap)
      }
      
      // Fill the first 32 elements of the global array
      if (i < 0x20) {
        (&state_buffer)[i] = *seed;
      }
    }
    // Sync global state variable with the start of the array
    current_state_ptr = state_buffer;
  }
  
  // Update the input parameter using the LCG formula
  *seed = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
  if (*seed < 0) {
    *seed += 0x7fffffab;
  }
  
  // Update the global state variable using a different LCG constant set
  global_state_val = global_state_val * 0x9ef4 + (global_state_val / 0xce26) * -0x7fffff07;
  if (global_state_val < 0) {
    global_state_val += 0x7fffff07;
  }
  
  // Calculate index based on current state
  int buffer_index = (int)(current_state_ptr / 0x3fffffe);
  
  // Update state: subtract current global state from the array element
  current_state_ptr = (&state_buffer)[buffer_index] - global_state_val;
  
  // Store the newly generated LCG value back into the array
  (&state_buffer)[buffer_index] = *seed;
  
  // Ensure the state variable remains positive
  if (current_state_ptr < 1) {
    current_state_ptr += 0x7fffffaa;
  }
}
