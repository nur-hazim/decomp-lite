byte check_monotonicity(long array, ulong length)
{
  long current_val;
  long next_val;
  long index;
  byte is_non_decreasing;
  byte is_non_increasing;
  
  if (1 < length) {
    index = 0;
    is_non_increasing = 1;
    is_non_decreasing = 1;
    do {
      if (index == length - 1) {
        return is_non_decreasing | is_non_increasing;
      }
      current_val = array[index]; //fixed
      index = index + 1;
      next_val = array[index]; //fixed
      if (next_val < current_val) {
        is_non_decreasing = 0;
      }
      else if (current_val < next_val) {
        is_non_increasing = 0;
      }
    } while (is_non_increasing != 0 || is_non_decreasing != 0);
  }
  return 1;
}
