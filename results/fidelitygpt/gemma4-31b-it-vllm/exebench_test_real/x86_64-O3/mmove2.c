void calculate_bounds(int *current_x, int *current_y, int target_x, int target_y, int limit_x, int limit_y)
{
  int diff_x;
  int diff_y;
  int max_diff;

  diff_x = *current_x - target_x;
  if (*current_x < target_x) {
    diff_x = target_x - *current_x;
  }

  diff_y = *current_y - target_y;
  if (*current_y < target_y) {
    diff_y = target_y - *current_y;
  }

  max_diff = (diff_x > diff_y) ? diff_x : diff_y;
  max_diff = max_diff + 1;

  if (limit_x < target_x) {
    int dist_x = target_x - limit_x;
    if (limit_y < target_y) {
      int dist_y = target_y - limit_y;
      if (dist_y < dist_x) {
        int result = ((dist_x - 1) / 2 + dist_y * max_diff) / dist_x;
        *current_y = target_y + result;
        *current_x = target_x - max_diff;
      } else {
        int result = ((dist_y - 1) / 2 + dist_x * max_diff) / dist_y;
        *current_x = target_x + result;
        *current_y = target_y - max_diff;
      }
    } else {
      int dist_y = target_y - limit_y;
      int result = -(((dist_x - 1) / 2 + dist_y * max_diff) / dist_x);
      *current_y = target_y + result;
      *current_x = target_x - max_diff;
    }
  } else {
    int dist_x = limit_x - target_x;
    if (target_y <= limit_y) {
      int dist_y = limit_y - target_y;
      if (dist_x == 0 && dist_y == 0) {
        return;
      }
      if (dist_x <= dist_y) {
        int result = ((dist_y - 1) / 2 + dist_x * max_diff) / dist_y;
        *current_x = target_x + result;
        *current_y = target_y + (limit_y < target_y ? -max_diff : max_diff);
      } else {
        int result = ((dist_x - 1) / 2 + dist_y * max_diff) / dist_x;
        *current_y = target_y + result;
        *current_x = target_x + (limit_x < target_x ? -max_diff : max_diff);
      }
    } else {
      int dist_y = target_y - limit_y;
      int result = -(((dist_x - 1) / 2 + dist_y * max_diff) / dist_x);
      *current_y = target_y + result;
      *current_x = target_x + (limit_x < target_x ? -max_diff : max_diff);
    }
  }
} //fixed
