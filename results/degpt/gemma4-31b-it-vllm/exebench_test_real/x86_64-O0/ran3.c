undefined8 generate_random_value(long *seed_ptr)
{
  int index;
  long current_val;

  // Check if initialization is required (first run or negative seed)
  if ((*seed_ptr < 0) || (is_initialized == 0)) {
    is_initialized = 1; // Mark as initialized
    
    // Calculate absolute value of seed
    current_val = *seed_ptr < 0 ? -*seed_ptr : *seed_ptr;
    if (current_val < -1) current_val = -*seed_ptr; 

    // Generate a base constant for the sequence
    base_constant = (0x9a4ec86 - current_val) % 1000000000;
    
    // Initial population of the state array using a linear congruential-style pattern
    long state_val = 1;
    for (index = 1; index < 0x37; index++) {
      int state_idx = (index * 0x15) % 0x37;
      *(long *)(&state_array + (long)state_idx * 8) = state_val;
      state_val = base_constant - state_val;
      if (state_val < 0) state_val += 1000000000;
    }

    // Mixing phase: perform multiple passes of subtraction to shuffle the state array
    for (int pass_count = 1; pass_count < 5; pass_count++) {
      for (index = 1; index < 0x38; index++) {
        long *state_ptr = (long *)(&state_array + (long)index * 8);
        *state_ptr = *state_ptr - *(long *)(&state_array + (long)((index + 0x1e) % 0x37 + 1) * 8);
        if (*state_ptr < 0) *state_ptr += 1000000000;
      }
    }
    
    // Reset indices and update seed status
    index_a = 0;
    index_b = 0x1f;
    *seed_ptr = 1;
  }

  // Increment and wrap indices for the state array (modulo 0x37)
  if (++index_a == 0x38) index_a = 1;
  if (++index_b == 0x38) index_b = 1;

  // Retrieve values from the state array based on current indices
  long *ptr_a = (long *)(&state_array + (long)index_a * 8);
  long *ptr_b = (long *)(&state_array + (long)index_b * 8);
  
  // Generate a new value by subtracting the two state elements
  current_val = *ptr_a - *ptr_b;
  if (current_val < 0) current_val += 1000000000;
  *ptr_a = current_val; // Update state array with the new value

  // Scale the result by a constant and return as a 64-bit combined value (likely a double/float)
  return CONCAT44((int)((ulong)(scale_factor * (double)current_val) >> 0x20),
                  (float)(scale_factor * (double)current_val));
}
