long sum_odd_elements(long *array, ulong length)
{
  long sum = 0;
  for (ulong i = 0; i < length; i = i + 2) {
    if ((array[i] & 1) != 0) {
      sum = sum + array[i];
    }
  }
  return sum;
} //fixed
