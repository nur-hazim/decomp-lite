void find_range_indices(double min_val, double max_val, double *data_array, int length, int *start_index, int *end_index)
{
  int i;
  bool found_start;
  bool found_end;

  if (length <= 0) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  i = 0;
  found_end = false;
  found_start = false;

  do {
    double current_val = data_array[i];
    if (current_val < max_val && !found_start) {
      if (current_val < min_val) {
        if (!found_end && current_val >= max_val) {
          found_end = true;
          *end_index = i - 1;
        }
      }
      else {
        *start_index = i;
        found_start = true;
      }
    }
    else if (current_val >= max_val && !found_start) {
      *start_index = 0;
      found_end = true;
      found_start = true;
      *end_index = -1;
    }
    i = i + 1;
  } while (i != length);

  if (found_start) {
    if (!found_end) {
      *end_index = length - 1;
    }
  }
  else {
    *start_index = 0;
    *end_index = -1;
  }
} //fixed
