void update_state_hash(long *input_val)
{
  long current_val = *input_val;
  long state_val;
  long index_or_temp;

  // Handle initialization or negative input cases
  if (current_val < 1) {
    state_val = current_val;
    if (current_val == 0) {
      current_val = 1;
      state_val = global_state_a;
    }
    index_or_temp = 0x27; // Loop counter/index
    do {
      // Perform modular arithmetic transformations
      while (index_or_temp >= 0x20) {
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) current_val += 0x7fffffab;
        index_or_temp--;
      }
      // Store results in global array and update state variables
      (&state_table)[index_or_temp] = current_val;
      global_state_b = state_table;
      global_state_a = state_val;
      index_or_temp--;
    } while (index_or_temp != 0);
  }

  // Compute a weighted sum/hash using fixed-point multiplication and modular reduction
  current_val = current_val * 0x9c4e +
          ((SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816(current_val), 8) + current_val >> 0xf) -
          (current_val >> 0x3f)) * -0x7fffffab;
  if (current_val < 0) current_val += 0x7fffffab;
  *input_val = current_val; // Update input parameter with result

  // Update global state variable DAT_00104008 using modular multiplication
  state_val = (global_state_a / 0xce26) * -0x7fffff07 + global_state_a * 0x9ef4;
  if (state_val < 0) state_val += 0x7fffff07;

  // Calculate index for the global array using bitwise operations and sign extension
  int table_index = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(global_state_b), 8) + global_state_b >> 0x19) - (int)(global_state_b >> 0x3f);
  
  // Swap/Update values in the global state array
  index_or_temp = (&state_table)[table_index];
  global_state_a = state_val;
  (&state_table)[table_index] = current_val;
  
  // Final state update with modular subtraction
  global_state_b = index_or_temp - state_val;
  if (global_state_b < 1) global_state_b += 0x7fffffaa;
}
