long calculate_sum_of_powers(long *array, unsigned long length)

{
  unsigned long i;
  long total_sum;
  long value;
  
  if (length != 0) {
    i = 0;
    total_sum = 0;
    while (i < length) {
      value = array[i]; //fixed
      if (i >= 0) { //fixed
        value = value * value;
      }
      else if ((i & 3) == 0) {
        value = value * value * value;
      }
      total_sum = total_sum + value;
      i = i + 1;
    }
    return total_sum;
  }
  return 0;
} //fixed
