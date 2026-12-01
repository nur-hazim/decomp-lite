long find_min_sum(long *array, long length)
{
  long min_val;
  long current_val;

  min_val = 0;
  if (length != 0) {
    min_val = array[0];
    current_val = min_val;
    for (long i = 1; i < length; i++) {
      current_val = array[i]; //fixed
      if (current_val < 0) { //fixed
        current_val = current_val + min_val; //fixed
      }
      if (current_val < min_val) {
        min_val = current_val;
      }
    }
  }
  return min_val;
} //fixed
