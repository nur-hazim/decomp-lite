void update_values(int *current_val, int *status_code, int *result_val, int *next_status)
{
  if (*status_code != 8) {
    *result_val = *current_val;
    *next_status = *status_code + 1;
  } else {
    *next_status = 0;
    *result_val = *current_val + 1;
  }
} //fixed
