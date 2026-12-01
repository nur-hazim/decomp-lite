undefined8 generate_pseudo_random_value(long *status_flag)
{
  long current_val;
  int loop_counter;
  long *table_ptr;
  double scaled_result;
  
  current_val = *status_flag;
  // Check if initialization is required (first run or negative input)
  if ((current_val < 0) || (is_initialized == 0)) {
    is_initialized = 1; // Mark as initialized
    if (current_val < 0) {
      current_val = -current_val; // Absolute value
    }
    // Calculate seed value based on a constant and input
    seed_value = (0x9a4ec86 - current_val) % 1000000000;
    
    // First pass: Generate initial sequence based on seed
    long current = 1;
    long next_val = seed_value;
    for (int i = 0x15; i != 0x483; i += 0x15) {
      *(long *)(&data_table + (i % 0x37) * 8) = current;
      long temp = next_val;
      next_val = current;
      current = (current_val = seed_value - current); 
    }

    // Second pass: Refine sequence using a subtraction-based generator
    long val = 1;
    long prev = seed_value;
    for (int i = 0x15; i != 0x483; i += 0x15) {
      *(long *)(&data_table + (i % 0x37) * 8) = val;
      long next = prev - val;
      if (next < 0) next += 1000000000; // Modular arithmetic (mod 10^9)
      prev = val;
      val = next;
    }

    // Third pass: Iteratively transform the data table 4 times
    for (int i = 4; i != 0; i--) {
      table_ptr = &DAT_00104048;
      for (int j = 0x1f; j < 0x37; j++) { 
        current_val = *table_ptr - *(long *)(&data_table + ((j % 0x37 + 1) * 8));
        if (current_val < 0) current_val += 1000000000;
        *table_ptr++ = current_val;
      }
    }
    *status_flag = 1; // Update status flag
    index_a = 0x20; // Initialize index A
    index_b = 1;    // Initialize index B
  }
  else {
    // Increment indices and wrap around at 0x38 (56)
    if (++index_b == 0x38) index_b = 1;
    if (++index_a == 0x38) index_a = 1;
  }

  // Calculate difference between two table entries
  current_val = *(long *)(&data_table + index_b * 8) - *(long *)(&data_table + index_a * 8);
  if (current_val < 0) current_val += 1000000000;
  
  // Scale the result by a global multiplier
  scaled_result = (double)current_val * global_multiplier;
  // Update table entry with the new difference
  *(long *)(&data_table + index_b * 8) = current_val;
  
  // Return the result as a combined 64-bit value (float/double representation)
  return CONCAT44((int)((ulong)scaled_result >> 0x20), (float)scaled_result);
}
