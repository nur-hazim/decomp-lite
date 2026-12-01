void calculate_offsets(int *out_x, int *out_y, int ref_x, int ref_y, int target_x, int target_y)
{
  int diff_x, abs_diff_x, abs_diff_y, offset_val;

  // Calculate absolute difference between *param_1 and param_3
  abs_diff_x = *out_x - ref_x;
  if (*out_x < ref_x) abs_diff_x = ref_x - *out_x;

  // Calculate absolute difference between *param_2 and param_4
  abs_diff_y = *out_y - ref_y;
  if (*out_y < ref_y) abs_diff_y = ref_y - *out_y;

  // Calculate absolute difference between param_5 and param_3
  diff_x = target_x - ref_x;
  if (target_x < ref_x) diff_x = ref_x - target_x;

  if (target_y < ref_y) {
    // Handle case where param_6 is less than param_4
    offset_val = ref_y - target_y;
    if (abs_diff_y <= abs_diff_x) abs_diff_y = abs_diff_x;
    abs_diff_y = abs_diff_y + 1;
    if (offset_val < diff_x) {
      // Calculate offset and update output parameters
      diff_x = -(((diff_x - 1) / 2 + offset_val * abs_diff_y) / diff_x);
      *out_y = ref_y + diff_x;
      if (target_x < ref_x) abs_diff_y = -abs_diff_y;
      *out_x = abs_diff_y + ref_x;
      return;
    }
  } else {
    // Handle case where param_6 is greater than or equal to param_4
    offset_val = target_y - ref_y;
    if (diff_x == 0 && offset_val == 0) return;
    if (abs_diff_x < abs_diff_y) abs_diff_x = abs_diff_y;
    abs_diff_y = abs_diff_x + 1;
    if (offset_val < diff_x) {
      // Calculate offset and update output parameters
      diff_x = ((diff_x - 1) / 2 + offset_val * abs_diff_y) / diff_x;
      *out_y = ref_y + diff_x;
      if (target_x < ref_x) abs_diff_y = -abs_diff_y;
      *out_x = abs_diff_y + ref_x;
      return;
    }
  }

  // Default fallback: calculate final offsets for both parameters
  offset_val = ((offset_val - 1) / 2 + diff_x * abs_diff_y) / offset_val;
  if (target_x < ref_x) offset_val = -offset_val;
  *out_x = offset_val + ref_x;
  if (target_y < ref_y) abs_diff_y = -abs_diff_y;
  *out_y = abs_diff_y + ref_y;
}
