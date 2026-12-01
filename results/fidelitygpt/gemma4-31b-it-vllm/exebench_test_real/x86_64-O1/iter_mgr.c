int update_search_range(int comparison_result, long *current_guess, long limit, int *status_flag)
{
  int initial_status;

  initial_status = *status_flag;
  if (*status_flag == 0) {
    if (g_search_state == 2) {
      if (comparison_result < 0) {
        g_lower_bound = *current_guess;
        long next_bound = g_lower_bound + 1;
        if (limit < next_bound) {
          next_bound = limit;
        }
        *current_guess = next_bound + g_lower_bound;
        return initial_status;
      }
      g_upper_bound = *current_guess;
      if (comparison_result != 0) {
        if (g_upper_bound - g_lower_bound != 1) {
          g_search_state = 3;
          *current_guess = (g_upper_bound + g_lower_bound) / 2;
          return initial_status;
        }
        return 1;
      }
      return 1;
    }
    if (g_search_state > 2) {
      if (g_search_state != 3) {
        return initial_status;
      }
      if (comparison_result < 0) {
        g_lower_bound = *current_guess;
        long mid = (g_lower_bound + g_upper_bound) / 2;
        if (mid < g_lower_bound + 1) {
          mid = g_lower_bound + 1;
        }
        *current_guess = mid;
        return initial_status;
      }
      if (comparison_result == 0) {
        return 1;
      }
      if (g_upper_bound - g_lower_bound != 1) {
        g_upper_bound = *current_guess;
        long mid = (g_upper_bound + g_lower_bound) / 2;
        if (mid < g_lower_bound + 1) {
          mid = g_lower_bound + 1;
        }
        *current_guess = mid;
        return initial_status;
      }
      return 1;
    }
    if (g_search_state != 0) {
      if (g_search_state != 1) {
        return initial_status;
      }
      g_search_state = 2;
      if (comparison_result > -1) {
        return 1;
      }
      g_lower_bound = 0;
      *current_guess = 1;
      return initial_status;
    }
  }
  else {
    *status_flag = 0;
  }
  g_search_state = 1;
  *current_guess = 0;
  return 0;
} //fixed
