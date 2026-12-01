long find_max(long *array, ulong length)
{
  long max_val;
  ulong i;

  max_val = 0;
  if (length != 0) {
    max_val = array[0];
    for (i = 1; i < length; i++) {
      if (max_val < array[i]) {
        max_val = array[i];
      }
    }
  }
  return max_val;
} //fixed
