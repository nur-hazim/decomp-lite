void update_array_status(int *status_array, int length)
{
  int i;
  bool first_zero_found = true;

  for (i = 0; i < length; i++) {
    if (first_zero_found) {
      if (status_array[i] == 0) {
        status_array[i] = 1;
        first_zero_found = false;
      } else if (status_array[i] == 1) {
        status_array[i] = 0;
      }
    }
  }
} //fixed
