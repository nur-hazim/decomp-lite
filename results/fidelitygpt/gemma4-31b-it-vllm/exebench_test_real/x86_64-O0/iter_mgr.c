int update_binary_search_range(int status_flag, long *mid_ptr, long upper_bound, int *reset_flag)
{
  long mid_val;

  if (*reset_flag != 0) {
    *reset_flag = 0;
    g_current_state = 0;
  }

  if (g_current_state == 3) {
    if (status_flag < 0) {
      g_low = *mid_ptr;
      mid_val = (g_high + g_low) / 2;
      if (mid_val <= g_low + 1) {
        mid_val = g_low + 1;
      }
      *mid_ptr = mid_val;
      return 0;
    }
    if ((status_flag != 0) && (g_high - g_low != 1)) {
      g_high = *mid_ptr;
      mid_val = (g_high + g_low) / 2;
      if (mid_val <= g_low + 1) {
        mid_val = g_low + 1;
      }
      *mid_ptr = mid_val;
      return 0;
    }
    return 1;
  }

  if (g_current_state < 4) {
    if (g_current_state == 2) {
      if (status_flag < 0) {
        g_low = *mid_ptr;
        mid_val = *mid_ptr + 1;
        if (upper_bound <= *mid_ptr + 1) {
          mid_val = upper_bound;
        }
        *mid_ptr = *mid_ptr + mid_val; //fixed
        return 0;
      }
      g_high = *mid_ptr;
      if ((status_flag != 0) && (g_high - g_low != 1)) {
        g_current_state = 3;
        *mid_ptr = (g_high + g_low) / 2;
        return 0;
      }
      return 1;
    }
    if (g_current_state < 3) {
      if (g_current_state == 0) {
        g_current_state = 1;
        *mid_ptr = 0; //fixed
        return 0;
      }
      if (g_current_state == 1) {
        g_current_state = 2;
        if (status_flag < 0) {
          g_low = 0;
          *mid_ptr = 1; //fixed
          return 0;
        }
        return 1; //fixed
      }
    }
  }
  return 0;
}
