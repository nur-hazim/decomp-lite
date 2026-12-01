void set_min_value(float min_val, float *array, long length)
{
  long i;
  for (i = 0; i < length; i++) {
    if (min_val < array[i]) {
      array[i] = min_val;
    }
  }
} //fixed
