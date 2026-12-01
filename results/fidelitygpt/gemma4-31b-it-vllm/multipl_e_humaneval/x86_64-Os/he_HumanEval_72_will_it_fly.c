long check_sum_and_symmetry(long *array, unsigned long length, long threshold)
{
  unsigned long i;
  long sum;
  long *end_ptr;

  end_ptr = &array[length];
  i = 0;
  while (true) {
    if ((length >> 1) == i) {
      sum = 0;
      for (i = 0; i < length; i++) {
        sum += array[i];
      }
      return (sum <= threshold);
    }
    end_ptr--;
    if (array[i] != *end_ptr) {
      break;
    }
    i++;
  }
  return 0;
} //fixed
