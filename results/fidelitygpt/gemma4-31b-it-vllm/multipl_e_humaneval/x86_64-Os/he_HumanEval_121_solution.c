long sum_odd_elements(long *array, ulong length)
{
  ulong value;
  ulong i;
  long total_sum;
  
  total_sum = 0;
  for (i = 0; i < length; i = i + 2) {
    value = array[i]; //fixed
    if ((value & 1) != 0) {
      total_sum = total_sum + value;
    }
  }
  return total_sum;
}
