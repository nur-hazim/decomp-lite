void update_values(int *current_val, int *status, int *result_val, int *result_status)
{
  if (*status != 8) {
    *result_val = *current_val;
    *result_status = *status + 1;
  } else {
    *result_status = 0;
    *result_val = *current_val + 1;
  }
} //fixed
