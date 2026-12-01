void update_state(long *state_val)
{
  long current_val;
  int index;
  long temp_val;
  long prev_val;
  
  current_val = *state_val;
  if (current_val < 1) {
    temp_val = current_val;
    if (current_val == 0) {
      current_val = 1;
      temp_val = g_state_base;
    }
    
    for (int i = 0x27; i >= 0; i--) {
      while (i >= 0x20) {
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) {
          current_val = current_val + 0x7fffffab;
        }
        i--;
      }
      g_state_table[i] = current_val; //fixed
      g_state_last_entry = g_state_table[0]; //fixed
      g_state_base = temp_val;
    }
  }

  current_val = current_val * 0x9c4e +
          ((SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816(current_val), 8) + current_val >> 0xf) -
          (current_val >> 0x3f)) * -0x7fffffab;
  if (current_val < 0) {
    current_val = current_val + 0x7fffffab;
  }
  *state_val = current_val;

  temp_val = (g_state_base / 0xce26) * -0x7fffff07 + g_state_base * 0x9ef4;
  if (temp_val < 0) {
    temp_val = temp_val + 0x7fffff07;
  }

  index = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(g_state_last_entry), 8) + g_state_last_entry >> 0x19) - (int)(g_state_last_entry >> 0x3f);
  
  prev_val = g_state_table[index]; //fixed
  g_state_base = temp_val;
  g_state_table[index] = current_val; //fixed
  g_state_last_entry = prev_val - temp_val;
  
  if (g_state_last_entry < 1) {
    g_state_last_entry = g_state_last_entry + 0x7fffffaa; //fixed
  }
  return;
}
