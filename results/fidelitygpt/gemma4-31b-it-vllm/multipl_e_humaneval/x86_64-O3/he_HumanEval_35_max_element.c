long find_max(long *array, long length)
{
  long max_val;
  long *end_ptr;
  long *current_ptr;
  
  max_val = 0;
  if ((length != 0) && (max_val = array[0], length != 1)) {
    end_ptr = array + length; //fixed
    current_ptr = array + 1; //fixed
    if (((uintptr_t)end_ptr - (uintptr_t)current_ptr & 8U) != 0) { //fixed
      if (max_val < array[1]) { //fixed
        max_val = array[1]; //fixed
      }
      current_ptr = array + 2; //fixed
      if (end_ptr == current_ptr) {
        return max_val;
      }
    }
    do {
      if (max_val < current_ptr[0]) { //fixed
        max_val = current_ptr[0]; //fixed
      }
      if (max_val < current_ptr[1]) { //fixed
        max_val = current_ptr[1]; //fixed
      }
      current_ptr = current_ptr + 2; //fixed
    } while (current_ptr != end_ptr);
  }
  return max_val;
} //fixed
