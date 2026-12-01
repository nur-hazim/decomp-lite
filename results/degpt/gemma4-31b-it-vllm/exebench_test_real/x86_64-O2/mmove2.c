void update_position(int *current_x, int *current_y, int target_x, int target_y, int ref_x, int ref_y)
{
  int max_diff, diff_x, diff_y;

  // Calculate absolute difference between *param_1 and param_3
  max_diff = *current_x - target_x;
  if (*current_x < target_x) max_diff = target_x - *current_x;

  // Calculate absolute difference between *param_2 and param_4
  diff_x = *current_y - target_y;
  if (*current_y < target_y) diff_x = target_y - *current_y;

  // Find the maximum of the two differences and increment by 1
  if (diff_x > max_diff) max_diff = diff_x;
  max_diff = max_diff + 1;

  // Determine relative position of (param_5, param_6) compared to (param_3, param_4)
  if (ref_x < target_x) {
    diff_x = target_x - ref_x; // Distance on X axis
    if (ref_y < target_y) {
      diff_y = target_y - ref_y; // Distance on Y axis
      if (diff_y < diff_x) {
        // Calculate weighted offset and update coordinates
        diff_x = -(((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x);
        *current_y = target_y + diff_x;
        *current_x = -max_diff + target_x;
        return;
      }
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
      diff_y = -diff_y;
    } else {
      diff_y = ref_y - target_y;
      if (diff_y < diff_x) {
        diff_x = ((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x;
        *current_y = target_y + diff_x;
        *current_x = -max_diff + target_x;
        return;
      }
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
    }
  } else {
    diff_x = ref_x - target_x;
    if (ref_y >= target_y) {
      diff_y = ref_y - target_y;
      // Exit if target is at the same position
      if (diff_x == 0 && diff_y == 0) return;
      if (diff_x <= diff_y) {
        diff_y = ((diff_y - 1) / 2 + diff_x * max_diff) / diff_y;
      } else {
        diff_x = ((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x;
        *current_y = target_y + diff_x;
        *current_x = max_diff + target_x;
        return;
      }
    } else {
      diff_y = target_y - ref_y;
      if (diff_y < diff_x) {
        diff_x = -(((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x);
        *current_y = target_y + diff_x;
        *current_x = max_diff + target_x;
        return;
      }
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
    }
  }

  // Final coordinate update based on calculated offsets
  *current_x = target_x + diff_y;
  *current_y = (ref_y < target_y ? -max_diff : max_diff) + target_y;
}
