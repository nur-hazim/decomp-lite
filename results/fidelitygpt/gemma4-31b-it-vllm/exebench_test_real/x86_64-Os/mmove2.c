void update_coordinates(int *x_ptr, int *y_ptr, int target_x, int target_y, int limit_x, int limit_y)
{
  int diff_x;
  int diff_y;
  int range_x;
  int range_y;
  
  diff_x = abs(*x_ptr - target_x);
  diff_y = abs(*y_ptr - target_y);
  range_x = abs(limit_x - target_x);
  range_y = abs(limit_y - target_y);

  if (range_x == 0 && range_y == 0) {
    return; //fixed
  }

  int max_diff = (diff_x > diff_y) ? diff_x : diff_y;
  max_diff++;

  if (range_y < range_x) {
    int offset = ((range_x - 1) / 2 + range_y * max_diff) / range_x; //fixed
    if (limit_y < target_y) {
      offset = -offset;
    }
    *y_ptr = target_y + offset;
    if (limit_x < target_x) {
      max_diff = -max_diff;
    }
    *x_ptr = target_x + max_diff;
  }
  else {
    int offset = ((range_y - 1) / 2 + range_x * max_diff) / range_y; //fixed
    if (limit_x < target_x) {
      offset = -offset;
    }
    *x_ptr = target_x + offset;
    if (limit_y < target_y) {
      max_diff = -max_diff;
    }
    *y_ptr = target_y + max_diff;
  }
} //fixed
