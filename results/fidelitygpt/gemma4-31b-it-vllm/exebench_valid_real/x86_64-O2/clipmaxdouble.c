void find_min(double min_val, double *array, long length)
{
  double *end_ptr;
  
  if (0 < length) {
    end_ptr = array + length;
    do {
      if (min_val < *array) {
        *array = min_val;
      }
      array = array + 1;
    } while (array != end_ptr);
  }
} //fixed
