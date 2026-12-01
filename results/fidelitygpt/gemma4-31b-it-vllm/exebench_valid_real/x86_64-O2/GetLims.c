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
    double current_val = data_array[i]; //fixed I1
    if (current_val >= max_val && !found_start) { //fixed I3
      *start_index = 0;
      found_end = true;
      found_start = true;
      *end_index = -1;
    }
    else if (current_val >= min_val && !found_start) { //fixed I3
      *start_index = i;
      found_start = true;
    }
    else if (!found_end && current_val >= max_val) {
      found_end = true;
      *end_index = i - 1;
    }
    i++;
  } while (i != length);

  if (found_start) {
    if (!found_end) {
      *end_index = length - 1;
    }
    return; //fixed I5
  }

  *start_index = 0;
  *end_index = -1;
  return; //fixed I5
}
