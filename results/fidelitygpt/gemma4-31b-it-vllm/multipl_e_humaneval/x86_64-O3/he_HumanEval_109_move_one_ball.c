long count_smaller_elements(long *array, unsigned long size)
{
  long count;
  unsigned long i;
  
  count = 0;
  if (size != 0) {
    i = 0;
    do {
      if (array[i % size] < array[i]) {
        count = count + 1;
      }
      i = i + 1;
    } while (i != size);
  }
  return count;
} //fixed
