void update_modular_state(long *input_value)
{
  long current_val = *input_value;
  long temp_state;
  long index;

  // Handle initialization or special case for values less than 1
  if (current_val < 1) {
    temp_state = current_val;
    if (current_val == 0) {
      current_val = 1;
      temp_state = global_state_a;
    }
    index = 0x27; // Loop counter/index
    do {
      // Perform modular arithmetic transformations
      while (index >= 0x20) {
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) current_val += 0x7fffffab;
        index--;
      }
      // Store results in global array and update state variables
      (&state_table)[index] = current_val;
      global_state_b = state_table;
      global_state_a = temp_state;
      index--;
    } while (index != -1);
  }

  // Complex modular multiplication using fixed-point approximation/magic numbers
  current_val = current_val * 0x9c4e +
          ((SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816(current_val), 8) + current_val >> 0xf) -
          (current_val >> 0x3f)) * -0x7fffffab;
  if (current_val < 0) current_val += 0x7fffffab;
  *input_value = current_val; // Update input parameter with result

  // Update global state variable DAT_00104008 using modular arithmetic
  temp_state = (global_state_a / 0xce26) * -0x7fffff07 + global_state_a * 0x9ef4;
  if (temp_state < 0) temp_state += 0x7fffff07;

  // Calculate index for global array using bitwise operations and sign extension
  int table_idx = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(global_state_b), 8) + global_state_b >> 0x19) - (int)(global_state_b >> 0x3f);
  
  // Swap/Update values in the global state array
  index = (&state_table)[table_idx];
  global_state_a = temp_state;
  (&state_table)[table_idx] = current_val;
  
  // Final state update with modular subtraction
  global_state_b = index - temp_state;
  if (global_state_b < 1) global_state_b += 0x7fffffaa;
}
