char * check_square_free(long min_val, long max_val, long current_min, long current_max) //fixed
{
  long divisor;
  long range;
  
  if (current_min < min_val) {
    current_min = min_val;
  }
  if (current_max < max_val) {
    max_val = current_max;
  }
  if (current_min <= max_val) {
    range = max_val - current_min;
    divisor = 2;
    if (1 < range) {
      while (true) {
        if (divisor * divisor > range) {
          break;
        }
        if (range % divisor == 0) {
          return "False"; //fixed
        }
        divisor = divisor + 1;
      }
    }
  }
  return "True"; //fixed
} //fixed
