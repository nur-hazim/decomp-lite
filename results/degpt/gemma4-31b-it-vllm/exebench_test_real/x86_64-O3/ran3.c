undefined8 generate_sequence_value(long *init_flag)
{
  long current_diff;
  int loop_counter;
  long *buffer_ptr;
  double scaled_value;
  
  current_diff = *init_flag;
  // Check if initialization is required (first run or negative input)
  if ((current_diff < 0) || (is_initialized == 0)) {
    is_initialized = 1; // Set initialization flag
    if (current_diff < 0) {
      current_diff = -current_diff; // Absolute value of input
    }
    // Calculate seed value using a constant and modulo 10^9
    seed_value = (0x9a4ec86 - current_diff) % 1000000000;
    
    // Initial sequence generation (redundant block in provided snippet)
    long current = 1;
    long next_val = seed_value;
    for (int i = 0x15; i != 0x483; i += 0x15) {
      *(long *)(&circular_buffer + (i % 0x37) * 8) = current;
      long temp = next_val;
      next_val = current;
      current = (current_diff = seed_value - current); 
    }

    // Primary sequence generation: Populates a circular buffer with a subtraction-based recurrence
    long val = 1;
    long prev = seed_value;
    for (int i = 0x15; i != 0x483; i += 0x15) {
      *(long *)(&circular_buffer + (i % 0x37) * 8) = val;
      long next = prev - val;
      if (next < 0) next += 1000000000; // Modular arithmetic (mod 10^9)
      prev = val;
      val = next;
    }

    // Iterative refinement of the buffer values
    for (int i = 4; i != 0; i--) {
      buffer_ptr = &DAT_00104048;
      for (int j = 0x1f; j < 0x38; j++) { 
        // Calculate difference between current element and next element in buffer
        long diff = *buffer_ptr - *(long *)(&circular_buffer + ((j % 0x37 + 1) * 8));
        if (diff < 0) diff += 1000000000;
        *buffer_ptr++ = diff;
      }
    }
    *init_flag = 1; // Mark input parameter as initialized
    index_a = 0x20; // Initialize index A
    index_b = 1;    // Initialize index B
  }
  else {
    // Increment and wrap indices for the circular buffer (mod 0x37/55)
    if (++index_b == 0x38) index_b = 1;
    if (++index_a == 0x38) index_a = 1;
  }

  // Calculate difference between values at the two rotating indices
  current_diff = *(long *)(&circular_buffer + index_b * 8) - *(long *)(&circular_buffer + index_a * 8);
  if (current_diff < 0) current_diff += 1000000000;
  
  // Scale the result by a global multiplier
  scaled_value = (double)current_diff * global_multiplier;
  // Update buffer value with the calculated difference
  *(long *)(&circular_buffer + index_b * 8) = current_diff;
  
  // Return the result as a combined 64-bit value (float/double representation)
  return CONCAT44((int)((ulong)scaled_value >> 0x20), (float)scaled_value);
}
