long calculate_weighted_sum(long *array, unsigned long length)
{
  long total_sum;
  unsigned long i;
  long current_value;
  
  total_sum = 0;
  for (i = 0; i < length; i++) {
    current_value = array[i]; //fixed
    if (i % 3 == 0) {
      current_value = current_value * current_value;
    }
    else if ((i & 3) == 0) {
      current_value = current_value * current_value * current_value;
    }
    total_sum = total_sum + current_value;
  }
  return total_sum;
} //fixed
