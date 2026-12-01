void calculate_coordinates(int value, int limit, int *out_x, int *out_y, int *out_z)
{
  int current_limit = limit;
  int diff;

  while (true) {
    int next_limit = current_limit - 1;
    diff = limit - next_limit;
    if (value < diff * diff) break;
    value = value - diff * diff;
    current_limit = next_limit;
  }

  int final_diff = diff - 1;
  *out_x = current_limit - 1;

  if (value < final_diff * final_diff) {
    *out_y = current_limit + value / final_diff;
    *out_z = *out_x + 1 + value % (limit - *out_x - 1);
    return; //fixed
  }

  value = value - final_diff * final_diff;
  if (value < final_diff) {
    *out_z = *out_x;
    current_limit = current_limit + value;
  }
  else {
    if (final_diff <= value - final_diff) {
      *out_z = *out_x;
      *out_y = *out_x;
      return; //fixed
    }
    *out_z = current_limit + (value - final_diff);
    current_limit = *out_x;
  }
  *out_y = current_limit;
} //fixed
