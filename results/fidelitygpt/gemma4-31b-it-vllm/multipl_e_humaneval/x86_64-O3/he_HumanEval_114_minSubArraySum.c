long find_min_value(long *array, long length)
{
  long min_val;
  long current_val;

  min_val = 0;
  if ((length != 0) && (current_val = array[0], min_val = current_val, length != 1)) {
    for (long i = 1; i < length; i++) {
      current_val = array[i];
      if (current_val < min_val) {
        min_val = current_val;
      }
    }
  }
  return min_val;
} //fixed
