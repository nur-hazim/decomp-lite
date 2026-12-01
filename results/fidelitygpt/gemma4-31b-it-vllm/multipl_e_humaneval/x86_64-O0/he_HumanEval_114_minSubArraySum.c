long find_min_value(long *array, ulong length)
{
  long min_val;
  long current_val;
  ulong i;
  
  if (length == 0) {
    min_val = 0;
  }
  else {
    min_val = array[0];
    current_val = array[0];
    for (i = 1; i < length; i++) {
      current_val = array[i];
      if (current_val < min_val) {
        min_val = current_val;
      }
    }
  }
  return min_val;
} //fixed
