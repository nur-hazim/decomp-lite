long count_mismatches(long *array, unsigned long length)
{
  unsigned long i;
  long mismatches;
  long *end_ptr;

  if (length < 2) {
    mismatches = 0;
  }
  else {
    end_ptr = &array[length - 1];
    i = 0;
    mismatches = 0;
    do {
      mismatches += (array[i] != *end_ptr);
      i++;
      end_ptr--;
    } while (i < length / 2);
  }
  return mismatches;
} //fixed
