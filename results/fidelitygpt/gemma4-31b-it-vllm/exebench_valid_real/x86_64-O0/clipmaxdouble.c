void find_min(double min_val, double *array, long length)
{
  long i;
  
  for (i = 0; i < length; i++) {
    if (min_val < array[i]) {
      array[i] = min_val;
    }
  }
} //fixed
