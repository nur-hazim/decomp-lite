void initialize_generator(long *seed)
{
  long current_val;
  long index;

  // Handle cases where input value is less than 1
  if (*seed < 1) {
    // Ensure value is at least 1 to avoid division by zero or invalid states
    if (*seed == 0) {
      *seed = 1;
    }
    
    // Initialize global state and seed for the generation loop
    global_state = *seed;
    current_val = *seed;
    index = 0x27; // Loop counter for array population

    do {
      while (1) {
        // Linear Congruential Generator (LCG) style transformation
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) current_val += 0x7fffffab; // Keep result positive (modulo)
        
        if (index < 0x20) break;
        index--;
      }
      // Store generated value into the global array
      (&state_table)[index] = current_val;
      index--;
    } while (index != -1);

    *seed = current_val;
    state_offset = state_table; // Update global state reference
  }

  // Apply transformation to the input parameter
  current_val = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
  if (current_val < 0) current_val += 0x7fffffab;
  *seed = current_val;

  // Update global state variable using a different LCG constant set
  global_state = (global_state / 0xce26) * -0x7fffff07 + global_state * 0x9ef4;
  if (global_state < 0) global_state += 0x7fffff07;

  // Calculate difference and update specific array index based on state
  index = (&state_table)[state_offset / 0x3fffffe] - global_state;
  (&state_table)[state_offset / 0x3fffffe] = current_val;
  
  // Final state update with conditional wrap-around/offset
  state_offset = (index > 0) ? index : index + 0x7fffffaa;
}
