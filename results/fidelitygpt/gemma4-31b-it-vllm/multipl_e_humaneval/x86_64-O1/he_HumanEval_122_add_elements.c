long sum_elements(long *array, long limit, long length)
{
  long sum;
  long i;

  if (length == 0) {
    return 0;
  }

  sum = 0;
  for (i = 0; i < length; i++) {
    if (i == limit) {
      return sum;
    }
    if (array[i] < 100) {
      sum += array[i];
    }
  }
  return sum;
} //fixed
