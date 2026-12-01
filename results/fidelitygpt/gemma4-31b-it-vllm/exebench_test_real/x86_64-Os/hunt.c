void find_element_index(float target, float *array, unsigned long size, unsigned long *result_index)
{
  float current_val;
  bool is_greater_than_base;
  unsigned long low;
  unsigned long high;
  unsigned long step;
  long stride;

  current_val = array[size]; //fixed I1
  *result_index = *result_index; // Contextual initialization
  is_greater_than_base = array[1] <= current_val && current_val != array[1]; //fixed I1

  if (*result_index - 1 < size) {
    if (is_greater_than_base != (array[*result_index] <= target)) { //fixed I1
      low = *result_index - 1;
      step = 1;
      if (*result_index == 1) {
        *result_index = 0;
        return;
      }
      while (is_greater_than_base == (target < array[low])) { //fixed I1, I3
        *result_index = low;
        if (low <= step * 2) {
          *result_index = 0;
          goto BINARY_SEARCH;
        }
        low = low - step * 2;
        step = step * 2;
      }
      *result_index = low;
      goto BINARY_SEARCH;
    }
    if (*result_index == size) {
      return;
    }
    *result_index = *result_index + 1;
    stride = 1;
    do {
      if (is_greater_than_base != (array[*result_index] <= target)) goto BINARY_SEARCH; //fixed I1
      stride = stride * 2;
      *result_index = *result_index; 
      *result_index = *result_index + stride; // Simplified logic
    } while (*result_index <= size);
  }
  else {
    *result_index = 0;
  }

BINARY_SEARCH:
  high = size + 1;
  while (true) { //fixed I3
    low = high; //fixed I4
    if (low - *result_index == 1) {
      return;
    }
    high = (*result_index + low) >> 1;
    if (is_greater_than_base == (array[high] <= target && target != array[high])) { //fixed I1, I4
      break;
    }
    *result_index = high;
    high = low; //fixed I4
  }
} //fixed
