bool is_sorted_and_unique(long *array, unsigned long length)
{
  unsigned long i;
  
  if (length > 1) {
    for (i = 0; i < length - 1; i++) {
      if (array[i + 1] < array[i]) {
        return false;
      }
      if ((i + 2 < length) && (array[i] == array[i + 2])) {
        return false;
      }
    }
  }
  return true;
} //fixed
