undefined8 generate_sequence_value(long *state_ptr)
{
  long current_val;
  int index;

  current_val = *state_ptr;
  // Check if initialization is required (first run or negative input)
  if ((current_val < 0) || (is_initialized == 0)) {
    is_initialized = 1; // Mark as initialized
    
    // Calculate initial seed value based on absolute input
    long absolute_input = (current_val < 0) ? -current_val : current_val;
    initial_seed = (0x9a4ec86 - absolute_input) % 1000000000;
    
    // Generate a sequence of values using a linear recurrence relation
    long curr_term = 1;
    long prev_term = initial_seed;
    for (index = 0x15; index != 0x483; index += 0x15) {
      long next_term = prev_term - curr_term;
      if (next_term < 0) next_term += 1000000000; // Modular arithmetic (mod 10^9)
      
      // Store sequence in a circular buffer/array
      *(long *)(&sequence_buffer + (index % 0x37) * 8) = curr_term;
      prev_term = curr_term;
      curr_term = next_term;
    }

    // Perform multiple passes of a transformation/mixing process on the buffer
    for (index = 4; index != 0; index--) {
      long *buffer_ptr = &DAT_00104048;
      for (int mix_idx = 0x1f; mix_idx < 0x3f; mix_idx++) { 
        // Calculate difference between current element and next element in buffer
        long delta = *buffer_ptr - *(long *)(&sequence_buffer + ((mix_idx % 0x37 + 1)) * 8);
        if (delta < 0) delta += 1000000000;
        *buffer_ptr++ = delta;
      }
    }
    *state_ptr = 1;
    next_idx_state = 1; // Reset index pointer
    index = 0x20; 
  }
  else {
    // Update indices for the next value generation
    int next_idx_calc = (next_idx_state == 0x37) ? 1 : next_idx_state + 1;
    int prev_idx_calc = (prev_idx_state == 0x37) ? 1 : prev_idx_state + 1;
    next_idx_state = next_idx_calc;
    index = prev_idx_calc;
  }

  // Calculate the final value based on the difference of two buffer elements
  long *current_element_ptr = &sequence_buffer + (next_idx_state * 8);
  current_val = *current_element_ptr - *(long *)(&sequence_buffer + (index * 8));
  if (current_val < 0) current_val += 1000000000;
  
  prev_idx_state = index; // Update state index
  *current_element_ptr = current_val;  // Update buffer with new value

  // Scale the result by a constant and return as a 64-bit combined value (likely double/float)
  return CONCAT44((int)((ulong)((double)current_val * scaling_factor) >> 0x20),
                  (float)((double)current_val * scaling_factor));
}
