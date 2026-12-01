long update_min_values(long *array, long min_threshold, long length)
{
  long i;
  
  for (i = 0; i < length; i++) {
    if (array[i] < min_threshold) {
      array[i] = min_threshold;
    }
  }
  return 0;
} //fixed
