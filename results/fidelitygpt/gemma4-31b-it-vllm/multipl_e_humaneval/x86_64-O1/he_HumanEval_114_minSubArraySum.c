long find_min_value(long *array, ulong length)
{
  long min_val;
  long current_val;
  
  min_val = 0;
  if ((length != 0) && (current_val = array[0], min_val = current_val, 1 < length)) {
    for (ulong i = 1; i < length; i++) {
      long val = array[i];
      if (current_val < 1) {
        current_val = current_val + val;
      } else {
        current_val = val;
      }
      if (current_val < min_val) {
        min_val = current_val;
      }
    }
  }
  return min_val;
} //fixed
