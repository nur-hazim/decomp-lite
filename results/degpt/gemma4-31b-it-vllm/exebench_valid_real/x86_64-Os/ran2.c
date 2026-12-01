ulong transform_state(long *input_val)
{
  long current_seed;
  long loop_idx;
  float scaled_value;

  // Handle negative or zero input values
  if (*input_val < 1) {
    // Ensure lVar2 is positive (absolute value or 1)
    current_seed = (*input_val == 0) ? 1 : -*input_val;
    global_state = current_seed;

    // Iterative transformation loop (likely a PRNG or hash initialization)
    for (loop_idx = 0x27; loop_idx >= 0; loop_idx--) {
      // Linear congruential-style transformation
      current_seed = (current_seed / 0xd1a4) * -0x7fffffab + current_seed * 0x9c4e;
      
      // Ensure result remains positive via modular-like wrap
      if (current_seed < 0) {
        current_seed = current_seed + 0x7fffffab;
      }
      
      // Store intermediate results in a global array/buffer
      if (loop_idx <= 0x1f) {
        (&state_buffer)[loop_idx] = current_seed;
        state_offset = state_buffer;
      }
    }
    *input_val = current_seed;
  }

  // Apply final transformation to the input parameter
  loop_idx = (*input_val / 0xd1a4) * -0x7fffffab + *input_val * 0x9c4e;
  if (loop_idx < 0) {
    loop_idx = loop_idx + 0x7fffffab;
  }
  *input_val = loop_idx;

  // Update global state DAT_00104008 using a custom mixing function
  global_state = (global_state % 0xce26) * 0x9ef4 + (global_state / 0xce26) * -0xecf;
  if (global_state < 0) {
    global_state = global_state + 0x7ffff07;
  }

  // Calculate index based on current state and update the state buffer
  loop_idx = (&state_buffer)[(int)(state_offset / 0x3fffffe)] - global_state;
  state_offset = loop_idx;
  (&state_buffer)[(int)(state_offset / 0x3fffffe)] = *input_val; 

  // Ensure the updated state is positive
  if (state_offset < 1) {
    state_offset = state_offset + 0x7fffffaa;
  }

  // Convert state to float and check against a threshold
  scaled_value = (float)((double)state_offset * scale_factor);
  if (threshold < (double)scaled_value) {
    return (ulong)default_return;
  }
  
  // Return a packed 64-bit value combining the float and its shifted representation
  return CONCAT44((int)((ulong)((double)state_offset * scale_factor) >> 0x20), scaled_value);
}
