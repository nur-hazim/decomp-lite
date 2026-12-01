long find_last_smaller_index(long array, ulong size)

{
  long current_index;
  long current_val;
  long last_val;
  
  if (size > 1) {
    current_index = size - 1;
    last_val = array[current_index - 1];
    do {
      current_val = array[current_index - 1]; //fixed
      if (last_val < current_val) {
        return current_index;
      }
      current_index = current_index - 1;
      last_val = current_val;
    } while (current_index != 0);
  }
  return -1;
}
