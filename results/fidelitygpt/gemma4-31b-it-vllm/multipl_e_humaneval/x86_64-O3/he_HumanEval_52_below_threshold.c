int check_threshold(long *array, long length, long threshold)
{
  long i;

  if (length != 0) {
    for (i = 0; i < length; i++) {
      if (threshold <= array[i]) {
        return 0;
      }
    }
  }
  return 1;
} //fixed
