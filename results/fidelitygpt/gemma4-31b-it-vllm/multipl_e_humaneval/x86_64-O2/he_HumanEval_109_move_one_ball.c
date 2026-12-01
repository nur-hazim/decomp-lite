long count_smaller_elements(long *array, unsigned long size)
{
  long count;
  unsigned long i;
  long current_val;

  count = 0;
  if (size != 0) {
    for (i = 0; i < size; i++) {
      current_val = array[i];
      if (array[i % size] < current_val) {
        count++;
      }
    }
  }
  return count;
} //fixed
