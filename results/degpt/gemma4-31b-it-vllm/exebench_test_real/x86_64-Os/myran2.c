ulong generate_random_value(long *seed)
{
  long current_val;
  float scaled_val;
  ulong result;

  // Initialize state if seed/parameter is less than 1
  if (*seed < 1) {
    if (*seed == 0) {
      *seed = 1; // Ensure seed is non-zero
    }
    secondary_state = *seed;
    current_val = *seed;
    
    // Pre-populate a lookup table/buffer with a linear congruential sequence
    for (int i = 0x27; i >= 0; i--) {
      current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
      if (current_val < 0) {
        current_val = current_val + 0x7fffffab;
      }
      if (i <= 0x1f) {
        (&lookup_table)[i] = current_val; // Store values in the array
      }
    }
    state_accumulator = lookup_table;
    *seed = current_val;
  }

  // Update the primary state using a pseudo-random transformation
  current_val = (*seed / 0xd1a4) * -0x7fffffab + *seed * 0x9c4e;
  if (current_val < 0) {
    current_val = current_val + 0x7fffffab;
  }
  *seed = current_val;

  // Update secondary state variable (DAT_00104008)
  secondary_state = (secondary_state % 0xce26) * 0x9ef4 + (secondary_state / 0xce26) * -0xecf;
  if (secondary_state < 0) {
    secondary_state = secondary_state + 0x7fffff07;
  }

  // Calculate index and perform a swap/update in the state array
  int table_index = (int)(state_accumulator / 0x3fffffe);
  current_val = (&lookup_table)[table_index] - secondary_state;
  (&lookup_table)[table_index] = *seed;
  
  // Normalize the resulting value
  if (current_val < 1) {
    current_val = current_val + 0x7fffffaa;
  }
  state_accumulator = current_val;

  // Convert the resulting state to a floating point value and scale it
  scaled_val = (float)((double)state_accumulator * scaling_factor);
  result = CONCAT44((int)((ulong)((double)state_accumulator * scaling_factor) >> 0x20), scaled_val);
  
  // Clamp the output based on a defined threshold
  if (threshold < (double)scaled_val) {
    result = (ulong)clamp_value;
  }
  return result;
}
