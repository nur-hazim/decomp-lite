void update_coordinates(int *out_x, int *out_y, int center_x, int center_y, int target_x, int target_y)
{
  int max_diff, diff_x, diff_y;

  // Calculate absolute difference between *param_1 and param_3
  max_diff = *out_x - center_x;
  if (*out_x < center_x) max_diff = center_x - *out_x;

  // Calculate absolute difference between *param_2 and param_4
  diff_x = *out_y - center_y;
  if (*out_y < center_y) diff_x = center_y - *out_y;

  // Determine the maximum of the two differences and increment by 1
  if (diff_x > max_diff) max_diff = diff_x;
  max_diff = max_diff + 1;

  // Check relative position of param_5 vs param_3
  if (target_x < center_x) {
    diff_x = center_x - target_x; // Distance on X-axis
    if (target_y < center_y) {
      diff_y = center_y - target_y; // Distance on Y-axis
      if (diff_y < diff_x) {
        // Calculate offset and update coordinates for case 1
        diff_x = -(((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x);
        *out_y = center_y + diff_x;
        *out_x = -max_diff + center_x;
        return;
      }
      // Calculate offset for case 2
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
      diff_y = -diff_y;
    } else {
      diff_y = target_y - center_y; // Distance on Y-axis
      if (diff_y < diff_x) {
        // Calculate offset and update coordinates for case 3
        diff_x = ((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x;
        *out_y = center_y + diff_x;
        *out_x = -max_diff + center_x;
        return;
      }
      // Calculate offset for case 4
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
    }
  } else {
    diff_x = target_x - center_x; // Distance on X-axis
    if (target_y >= center_y) {
      diff_y = target_y - center_y; // Distance on Y-axis
      if (diff_x == 0 && diff_y == 0) return; // Exit if points are identical
      if (diff_x <= diff_y) {
        // Calculate offset for case 5
        diff_y = ((diff_y - 1) / 2 + diff_x * max_diff) / diff_y;
      } else {
        // Calculate offset and update coordinates for case 6
        diff_x = ((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x;
        *out_y = center_y + diff_x;
        *out_x = max_diff + center_x;
        return;
      }
    } else {
      diff_y = center_y - target_y; // Distance on Y-axis
      if (diff_y < diff_x) {
        // Calculate offset and update coordinates for case 7
        diff_x = -(((diff_x - 1 >> 1) + diff_y * max_diff) / diff_x);
        *out_y = center_y + diff_x;
        *out_x = max_diff + center_x;
        return;
      }
      // Calculate offset for case 8
      diff_y = ((diff_y - 1 >> 1) + diff_x * max_diff) / diff_y;
      diff_y = -diff_y;
    }
  }

  // Final coordinate update based on calculated offsets
  *out_x = center_x + diff_y;
  *out_y = (target_y < center_y ? -max_diff : max_diff) + center_y;
}
