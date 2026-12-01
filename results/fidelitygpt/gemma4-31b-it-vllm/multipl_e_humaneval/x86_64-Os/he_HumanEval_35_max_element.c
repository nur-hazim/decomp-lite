long find_max(long *array, long size)
{
  long max_val;
  long i;

  max_val = 0;
  if (size != 0) {
    max_val = array[0];
    for (i = 1; i < size; i++) {
      if (max_val < array[i]) {
        max_val = array[i];
      }
    }
  }
  return max_val;
} //fixed
