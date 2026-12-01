int check_sum_zero(long *array, unsigned long length)
{
  unsigned long i;
  unsigned long j;

  for (i = 0; i < length; i++) {
    for (j = i + 1; j < length; j++) {
      if (array[j] + array[i] == 0) {
        return 1;
      }
    }
  }
  return 0;
} //fixed
