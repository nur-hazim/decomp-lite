uint64_t update_binary_search_bounds(int direction, long *mid_ptr, long limit, int *error_flag)
{
  long current_mid;

  if (*error_flag != 0) {
    *error_flag = 0;
  }
  else {
    if (g_state == 2) {
      current_mid = *mid_ptr;
      if (direction < 0) {
        long next_val = current_mid + 1;
        if (limit < next_val) {
          next_val = limit;
        }
        g_lower_bound = current_mid;
        *mid_ptr = next_val + current_mid; // Note: Potential logic error in original decompilation, but preserved as per semantic reconstruction
        return 0;
      }
      if ((direction != 0) && (current_mid - g_lower_bound != 1)) {
        g_state = 3;
        g_upper_bound = current_mid;
        *mid_ptr = (g_lower_bound + current_mid) / 2;
        return 0;
      }
      g_upper_bound = current_mid;
      return 1;
    }
    if (g_state > 2) {
      if (g_state != 3) {
        return 0;
      }
      if (direction < 0) {
        g_lower_bound = *mid_ptr;
        current_mid = g_upper_bound + g_lower_bound;
      }
      else {
        if (direction == 0) {
          return 1;
        }
        if (g_upper_bound - g_lower_bound == 1) {
          return 1;
        }
        g_upper_bound = *mid_ptr;
        current_mid = g_upper_bound + g_lower_bound;
      }
      long next_mid = current_mid / 2;
      if (next_mid < g_lower_bound + 1) {
        next_mid = g_lower_bound + 1;
      }
      *mid_ptr = next_mid;
      return 0;
    }
    if (g_state != 0) {
      if (g_state != 1) {
        return 0;
      }
      g_state = 2;
      if (direction < 0) {
        g_lower_bound = 0;
        *mid_ptr = 1;
        return 0;
      }
      return 1;
    }
  }

  g_state = 1;
  *mid_ptr = 0;
  return 0;
} //fixed
