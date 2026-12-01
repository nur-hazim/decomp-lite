void find_range_indices(double lower_bound, double upper_bound, double *data_array, int length, int *start_index, int *end_index)
{
  int i;
  bool found_start = false;
  bool found_end = false;

  if (length != 0) {
    for (i = 0; i < length; i++) {
      double current_value = data_array[i];
      if (!found_start) {
        if (current_value >= lower_bound && current_value < upper_bound) {
          *start_index = i;
          found_start = true;
        }
      } else {
        if (current_value >= upper_bound) {
          *end_index = i - 1;
          found_end = true;
          break;
        }
      }
    }
    if (found_start) {
      if (!found_end) {
        *end_index = length - 1;
      }
      return; //fixed
    }
  }
  *start_index = 0;
  *end_index = -1;
  return; //fixed
} //fixed
