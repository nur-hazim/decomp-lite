long find_zero_sum_pair(long *array, long size)
{
  long i;
  long j;

  for (i = 0; i < size; i++) {
    for (j = i + 1; j < size; j++) {
      if (array[j] + array[i] == 0) {
        return i;
      }
    }
  }
  return 0;
} //fixed
