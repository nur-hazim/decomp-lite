void transform_value(ulong *input_val)
{
  ulong current_val = *input_val;
  long scaled_offset;
  long loop_idx;

  // Check if input value is less than 1
  if ((long)current_val < 1) {
    if (current_val == 0) {
      scaled_offset = 0x9ef4;
      current_val = 1;
    }
    else {
      // Perform modular arithmetic/scaling for negative input
      scaled_offset = (-current_val / 0xce26) * -0x7fffff07 + current_val * -0x9ef4;
      current_val = -current_val;
    }
    
    loop_idx = 0x27;
    do {
      // Inner loop for iterative transformation of uVar1
      while (loop_idx >= 0x20) {
        current_val = ((long)current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if ((long)current_val < 0) current_val += 0x7fffffab; // Ensure positive result (modulo)
        loop_idx--;
      }
      // Store transformed value into global array and update state
      (&state_array)[loop_idx] = current_val;
      state_accumulator = state_array;
      loop_idx--;
    } while (loop_idx != -1);
  }
  else {
    // Handle positive input: calculate lVar4 based on global state
    scaled_offset = (global_offset / 0xce26) * -0x7fffff07 + global_offset * 0x9ef4;
  }

  // Complex multiplication and modular reduction for uVar1
  current_val = current_val * 0x9c4e + (((long)(SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816((long)current_val), 8) + current_val) >> 0xf) - ((long)current_val >> 0x3f)) * -0x7fffffab;
  if ((long)current_val < 0) current_val += 0x7fffffab;
  
  // Ensure lVar4 is within the positive modular range
  if (scaled_offset < 0) scaled_offset += 0x7fffff07;

  // Update the input parameter with the calculated result
  *input_val = current_val;
  
  // Calculate index iVar2 using bitwise operations and sign extension
  int array_index = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(state_accumulator), 8) + state_accumulator >> 0x19) - (int)(state_accumulator >> 0x3f);
  
  // Update global state and array
  loop_idx = (&state_array)[array_index];
  global_offset = scaled_offset;
  (&state_array)[array_index] = current_val;
  
  // Final state update with modular wrap-around
  state_accumulator = loop_idx - scaled_offset;
  if (state_accumulator < 1) state_accumulator += 0x7fffffaa;
}
