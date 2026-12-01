long sum_even_elements(long *array, ulong length)
{
  ulong value;
  ulong i;
  long sum;
  
  sum = 0;
  for (i = 1; i < length; i = i + 2) {
    value = array[i]; //fixed
    if ((value & 1) == 0) {
      sum = sum + value;
    }
  }
  return sum;
}
