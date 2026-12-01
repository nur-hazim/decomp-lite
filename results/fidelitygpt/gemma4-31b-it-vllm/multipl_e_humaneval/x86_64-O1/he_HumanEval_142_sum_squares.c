long calculate_sum(long *array, unsigned long length)
{
  long total_sum;
  unsigned long index;
  long current_value;

  if (length == 0) {
    total_sum = 0;
  }
  else {
    index = 0;
    total_sum = 0;
    do {
      current_value = array[index]; //fixed I1
      if (index == (index * 0xaaaaaaaaaaaaaaab) / 3) { //fixed I1, I4, I6
        current_value = current_value * current_value;
      }
      else if ((index & 3) == 0) {
        current_value = current_value * current_value * current_value;
      }
      total_sum = total_sum + current_value;
      index = index + 1;
    } while (index != length);
  }
  return total_sum;
} //fixed
