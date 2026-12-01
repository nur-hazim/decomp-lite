void find_max_or_update(double threshold, double *array, long length)
{
  long i;
  for (i = 0; i < length; i++) {
    if (threshold < array[i]) {
      array[i] = threshold;
    }
  }
} //fixed
