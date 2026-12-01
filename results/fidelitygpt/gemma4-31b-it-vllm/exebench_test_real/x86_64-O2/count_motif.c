void find_index_range(int *data_array, int min_val, int max_val, int threshold, int index, int *result)
{
  int current_val;
  unsigned long current_idx;
  long count;
  int found_idx;
  
  current_idx = (unsigned long)index;
  current_val = data_array[current_idx]; //fixed I1
  if (threshold <= current_val) {
    result[1] = index; //fixed I1
    result[0] = 0;
    return; //fixed I5
  }
  found_idx = 0;
  count = (long)(index + 1);
  if (max_val <= current_val) {
    found_idx = found_idx + 1;
  } else {
    do {
      current_idx = current_idx + 1;
      if (min_val < (int)count) {
        result[0] = found_idx;
        result[1] = (int)current_idx; //fixed I1
        return; //fixed I5
      }
      count = count + 1;
      current_val = data_array[count - 1]; //fixed I1
      if (threshold <= current_val) {
        result[0] = found_idx;
        result[1] = (int)current_idx; //fixed I1
        return; //fixed I5
      }
      if (current_val < max_val) {
        continue; //fixed I3
      }
      found_idx = found_idx + 1;
    } while (true); //fixed I3
  }
} //fixed I3, I4, I6
