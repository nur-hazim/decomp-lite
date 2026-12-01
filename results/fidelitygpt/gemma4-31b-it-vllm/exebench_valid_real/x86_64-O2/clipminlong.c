void set_minimum_value(long *array, long min_value, long length)
{
  long *end_ptr;

  if (0 < length) {
    end_ptr = array + length;
    while (array != end_ptr) {
      if (*array < min_value) {
        *array = min_value;
      }
      array++;
    }
  }
} //fixed
