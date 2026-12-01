void update_counters(int *current_value, int *status_code, int *result_value, int *next_status)
{
  // Check if the second parameter value is not equal to 8
  if (*status_code != 8) {
    // Copy first parameter to third, and increment second parameter for the fourth
    *result_value = *current_value;
    *next_status = *status_code + 1;
  } else {
    // If second parameter is 8, increment first parameter for the third, and reset fourth to 0
    *result_value = *current_value + 1;
    *next_status = 0;
  }
}
