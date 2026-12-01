void initialize_and_update_state(long *seed, int reset)
{
  int i;
  
  if (reset != 0) {
    g_state_val = 0;
  }
  if ((*seed < 1) || (g_state_val == 0)) {
    if (*seed < 0) {
      *seed = -*seed;
    }
    else {
      *seed = 1;
    }
    for (i = 39; i >= 0; i--) {
      *seed = (*seed / 129745) * -2147483647 + *seed * 16775;
      if (*seed < 0) {
        *seed = *seed + 2147483647;
      }
      if (i < 32) {
        g_state_table[i] = *seed; //fixed
      }
    }
    g_state_val = g_state_table[0]; //fixed
  }
  *seed = (*seed / 129745) * -2147483647 + *seed * 16775;
  if (*seed < 0) {
    *seed = *seed + 2147483647;
  }
  if (g_state_val < 0) {
    g_state_val = g_state_val + 67108863;
  }
  int index = (int)(g_state_val >> 26);
  g_state_val = g_state_table[index]; //fixed
  g_state_table[index] = *seed; //fixed
} //fixed
