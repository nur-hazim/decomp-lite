long check_sum_and_symmetry(long *array, unsigned long length, long threshold)
{
  unsigned long left = 0;
  long sum = 0;
  unsigned long i;

  while (true) {
    if ((length >> 1) <= left) {
      sum = 0;
      for (i = 0; i < length; i++) {
        sum = sum + array[i]; //fixed
      }
      return (sum <= threshold); //fixed
    }
    if (array[left] != array[length - left - 1]) //fixed
      break;
    left = left + 1;
  }
  return 0;
}
