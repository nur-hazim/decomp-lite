undefined8 FUN_001010f9(int direction, long *current_val, long limit, int *is_initialized)
{
  long next_val;

  if (*is_initialized == 0) {
    if (g_state == 2) {
      long val = *current_val;
      if (direction < 0) {
        next_val = val + 1;
        if (limit < val + 1) {
          next_val = limit;
        }
        next_val = next_val + val;
        g_lower_bound = val;
      }
      else {
        if ((direction == 0) || (val - g_lower_bound == 1)) {
          g_upper_bound = val;
          return 1;
        }
        g_state = 3;
        next_val = (g_lower_bound + val) / 2;
        g_upper_bound = val;
      }
    }
    else {
      if (g_state < 3) {
        if (g_state != 0) {
          if (g_state != 1) {
            return 0;
          }
          g_state = 2;
          if (direction < 0) {
            *current_val = 1;
            g_lower_bound = 0;
            return 0;
          }
          return 1; //fixed
        }
        goto INIT_STATE; //fixed
      }
      if (g_state != 3) {
        return 0;
      }
      if (direction < 0) {
        g_lower_bound = *current_val;
        next_val = (g_upper_bound + g_lower_bound) / 2; //fixed
      }
      else {
        if (direction == 0) {
          return 1;
        }
        if (g_upper_bound - g_lower_bound == 1) {
          return 1;
        }
        g_upper_bound = *current_val; //fixed
        next_val = (g_upper_bound + g_lower_bound) / 2; //fixed
      }
      if (next_val < g_lower_bound + 1) {
        next_val = g_lower_bound + 1; //fixed
      }
    }
    *current_val = next_val; //fixed
  }
  else {
    *is_initialized = 0; //fixed
INIT_STATE: //fixed
    g_state = 1; //fixed
    *current_val = 0; //fixed
  }
  return 0;
}
