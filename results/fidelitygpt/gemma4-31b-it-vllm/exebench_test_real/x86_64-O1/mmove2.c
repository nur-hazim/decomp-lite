void update_coordinates(int *x, int *y, int target_x, int target_y, int limit_x, int limit_y)
{
  int diff_x;
  int diff_y;
  int range_x;
  int range_y;
  int step;

  diff_x = abs(*x - target_x);
  diff_y = abs(*y - target_y);
  range_x = abs(limit_x - target_x);
  range_y = abs(limit_y - target_y);

  if (limit_y < target_y) {
    range_y = target_y - limit_y;
    step = (diff_x > diff_y) ? diff_x : diff_y;
    step++;

    if (range_y < range_x) {
      int offset = -((range_x - 1) / 2 + range_y * step) / range_x;
      *y = target_y + offset;
      if (limit_x < target_x) {
        step = -step;
      }
      *x = step + target_x;
      return;
    }
  } else {
    range_y = limit_y - target_y;
    if (range_x == 0 && range_y == 0) {
      return;
    }
    step = (diff_x > diff_y) ? diff_x : diff_y;
    step++;

    if (range_y < range_x) {
      int offset = ((range_x - 1) / 2 + range_y * step) / range_x;
      *y = target_y + offset;
      if (limit_x < target_x) {
        step = -step;
      }
      *x = step + target_x;
      return;
    }
  }

  int offset_x = ((range_y - 1) / 2 + range_x * step) / range_y;
  if (limit_x < target_x) {
    offset_x = -offset_x;
  }
  *x = offset_x + target_x;

  if (limit_y < target_y) {
    step = -step;
  }
  *y = step + target_y;
} //fixed
