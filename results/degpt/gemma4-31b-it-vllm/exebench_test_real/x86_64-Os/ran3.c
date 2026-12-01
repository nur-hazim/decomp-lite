undefined8 generate_random_value(long *seed_ptr)
{
  long current_seed;
  int loop_idx;
  int shuffle_idx;

  current_seed = *seed_ptr;
  // Check if initialization is required (first run or negative seed)
  if ((current_seed < 0) || (is_initialized == 0)) {
    is_initialized = 1; // Mark as initialized
    
    // Calculate absolute value of seed and derive initial state
    long abs_seed = (current_seed < 0) ? -current_seed : current_seed;
    initial_state = (0x9a4ec86 - abs_seed) % 1000000000;
    
    // Populate initial state table using a linear congruential-style sequence
    loop_idx = 0x15;
    long val_current = 1;
    long val_next = initial_state;
    do {
      *(long *)(&state_table + (long)(loop_idx % 0x37) * 8) = val_current;
      long temp = val_next - val_current;
      if (temp < 0) temp += 1000000000;
      val_next = val_current;
      val_current = temp;
      loop_idx += 0x15;
    } while (loop_idx != 0x483);

    // Perform mixing/shuffling passes on the state table
    for (loop_idx = 4; loop_idx != 0; loop_idx--) {
      for (shuffle_idx = 0x1f; shuffle_idx != 0x56; shuffle_idx++) {
        long *ptr = &state_table + (long)shuffle_idx * 8; 
        long val = *(long *)(ptr + 1) - *(long *)(&state_table + (long)(shuffle_idx % 0x37 + 1) * 8);
        if (val < 0) val += 1000000000;
        *(long *)(ptr + 1) = val;
      }
    }
    *seed_ptr = 1; // Update seed status
    index_a = 0; // Reset index A
    index_b = 0x1f; // Reset index B
  }

  // Increment and wrap indices for the PRNG state
  if (index_a == 0x37) index_a = 1; else index_a++;
  if (index_b == 0x37) index_b = 1; else index_b++;

  // Generate a pseudo-random value based on the difference of two table entries
  current_seed = *(long *)(&state_table + (long)index_a * 8) -
          *(long *)(&state_table + (long)index_b * 8);
  if (current_seed < 0) current_seed += 1000000000;
  
  // Scale the result by a constant factor
  double scaled_value = (double)current_seed * scaling_factor;
  *(long *)(&state_table + (long)index_a * 8) = current_seed;
  
  // Return the result as a combined 64-bit value (likely a double/float)
  return CONCAT44((int)((ulong)scaled_value >> 0x20), (float)scaled_value);
}
