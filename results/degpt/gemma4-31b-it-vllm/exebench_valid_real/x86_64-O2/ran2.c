void transform_state(ulong *input_val)
{
  ulong current_val = *input_val;
  long temp_accumulator;
  long loop_index;

  // Check if input value is less than 1
  if ((long)current_val < 1) {
    if (current_val == 0) {
      temp_accumulator = 0x9ef4;
      current_val = 1;
    }
    else {
      // Perform modular arithmetic/transformation for negative inputs
      temp_accumulator = (-current_val / 0xce26) * -0x7fffff07 + current_val * -0x9ef4;
      current_val = -current_val;
    }
    loop_index = 0x27;
    do {
      // Inner loop for iterative transformation of uVar1
      while (loop_index >= 0x20) {
        current_val = ((long)current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if ((long)current_val < 0) current_val += 0x7fffffab;
        loop_index--;
      }
      // Store transformed value into global array and update state
      (&state_table)[loop_index] = current_val;
      state_hash = state_table;
      loop_index--;
    } while (loop_index != -1);
  }
  else {
    // Transformation for positive inputs using global state
    temp_accumulator = (state_seed / 0xce26) * -0x7fffff07 + state_seed * 0x9ef4;
  }

  // Complex multiplication and modular reduction (likely a custom hash or PRNG step)
  current_val = current_val * 0x9c4e + (((long)(SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816((long)current_val), 8) + current_val) >> 0xf) - ((long)current_val >> 0x3f)) * -0x7fffffab;
  if ((long)current_val < 0) current_val += 0x7fffffab;
  if (temp_accumulator < 0) temp_accumulator += 0x7fffff07;

  // Update the input parameter with the calculated result
  *input_val = current_val;

  // Calculate index for global array access using bitwise operations and sign extension
  int table_index = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(state_hash), 8) + state_hash >> 0x19) - (int)(state_hash >> 0x3f);
  
  // Update global state variables and array
  loop_index = (&state_table)[table_index];
  state_seed = temp_accumulator;
  (&state_table)[table_index] = current_val;
  
  // Final state update with modular wrap-around
  state_hash = loop_index - temp_accumulator;
  if (state_hash < 1) state_hash += 0x7fffffaa;
}
