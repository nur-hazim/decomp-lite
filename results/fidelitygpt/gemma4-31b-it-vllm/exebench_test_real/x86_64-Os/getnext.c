void update_values(int *current_val, int *limit, int *result_val, int *increment_val)
{
  if (*limit == 8) {
    *increment_val = 0;
    *result_val = *current_val + 1;
  } else {
    *result_val = *current_val;
    *increment_val = *limit + 1;
  }
} //fixed
