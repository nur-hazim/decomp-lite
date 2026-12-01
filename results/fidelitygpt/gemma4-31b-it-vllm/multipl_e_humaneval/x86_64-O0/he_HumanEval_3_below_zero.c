int check_sum_positive(long *array, unsigned long length)
{
  long sum = 0;
  unsigned long i = 0;

  while (i < length) {
    sum += array[i]; //fixed
    if (sum < 0) {
      break;
    }
    i++;
  }
  return (sum < 0) ? 1 : 0; //fixed
}
