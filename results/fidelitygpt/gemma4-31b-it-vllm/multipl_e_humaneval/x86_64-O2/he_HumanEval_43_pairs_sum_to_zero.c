int check_sum_zero(long *array, unsigned long size)
{
  unsigned long i;
  unsigned long j;

  if (size != 0) {
    for (i = 1; i < size; i++) {
      for (j = i; j < size; j++) {
        if (array[i - 1] + array[j] == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
} //fixed
