void find_range_indices(double lower_bound, double upper_bound, double *data_array, int length, int *start_index, int *end_index)
{
  int i;
  bool found_start = false;
  bool found_end = false;

  if (length <= 0) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  for (i = 0; i < length; i++) {
    double current_value = data_array[i];
    if (current_value < upper_bound || found_end) {
      if (current_value < lower_bound || found_end) {
        if (!found_start && current_value >= upper_bound) {
          *end_index = i - 1;
          found_start = true;
        }
      } else {
        *start_index = i;
        found_end = true;
      }
    } else {
      *start_index = 0;
      *end_index = -1;
      found_start = true;
      found_end = true;
    }
  }

  if (found_end) {
    if (!found_start) {
      *end_index = length - 1;
    }
  } else {
    *start_index = 0;
    *end_index = -1;
  }
} //fixed
