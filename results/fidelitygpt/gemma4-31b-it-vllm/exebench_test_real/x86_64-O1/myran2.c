void update_state(long *state_val)
{
  long current_val = *state_val;
  
  if (current_val < 1) {
    if (current_val == 0) {
      *state_val = 1;
      current_val = g_seed_val;
    }
    g_seed_val = current_val;
    current_val = *state_val;
    
    for (int i = 0x27; i >= 0; i--) {
      int j = 0x1f;
      while (j >= 0) {
        current_val = (current_val / 0xd1a4) * -0x7fffffab + current_val * 0x9c4e;
        if (current_val < 0) {
          current_val = current_val + 0x7fffffab;
        }
        if (j < 0) break;
        j--;
      }
      g_state_table[i] = current_val;
    }
    *state_val = current_val;
    g_state_sum = g_state_table[0];
  }

  long next_val = (*state_val / 0xd1a4) * -0x7fffffab + *state_val * 0x9c4e;
  if (next_val < 0) {
    next_val = next_val + 0x7fffffab;
  }
  *state_val = next_val;

  g_seed_val = (g_seed_val / 0xce26) * -0x7fffff07 + g_seed_val * 0x9ef4;
  if (g_seed_val < 0) {
    g_seed_val = g_seed_val + 0x7fffff07;
  }

  int index = (int)(g_state_sum / 0x3fffffe);
  long diff = g_state_table[index] - g_seed_val;
  g_state_table[index] = next_val;
  
  g_state_sum = diff + 0x7fffffaa;
  if (diff > 0) {
    g_state_sum = diff;
  }
  
  if ((double)(float)((double)g_state_sum * g_coeff_1) <= g_coeff_2) {
    return;
  }
  return; //fixed
}
