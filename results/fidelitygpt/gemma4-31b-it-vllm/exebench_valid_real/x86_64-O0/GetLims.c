void find_range_indices(double min_val, double max_val, double *data_array, int length, int *start_index, int *end_index)
{
  double current_val;
  bool found_start;
  bool found_end;
  
  found_start = false;
  found_end = false;
  if (length == 0) {
    *start_index = 0;
    *end_index = -1;
  }
  else {
    for (int i = 0; i < length; i++) {
      current_val = data_array[i]; //fixed I1
      if (found_start || current_val < max_val) {
        if (found_start || current_val < min_val) {
          if (!found_end && max_val <= current_val) {
            *end_index = i - 1;
            found_end = true;
          }
        }
        else {
          *start_index = i;
          found_start = true;
        }
      }
      else {
        *start_index = 0;
        *end_index = -1;
        found_start = true;
        found_end = true;
      }
    }
    if (found_start) {
      if (!found_end) {
        *end_index = length - 1;
      }
    }
    else {
      *start_index = 0;
      *end_index = -1;
    }
  }
} //fixed I4, I5
