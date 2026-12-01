void update_bounds(int *current_val, int *limit, int *result_val, int *offset)
{
  if (*limit == 8) {
    *offset = 0;
    *result_val = *current_val + 1;
  }
  else {
    *result_val = *current_val;
    *offset = *limit + 1;
  }
} //fixed
