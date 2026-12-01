long sum_elements(long *array, long limit, long size)
{
  long sum;
  long i;

  sum = 0;
  for (i = 0; (i != size && (limit != i)); i = i + 1) {
    long value = array[i]; //fixed
    if (value + 99U < 199) {
      sum = sum + value;
    }
  }
  return sum;
}
