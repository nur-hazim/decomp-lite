void find_threshold_index(float target, float *data_array, unsigned long array_size, unsigned long *result_index)
{
  float current_val;
  bool is_ascending;
  unsigned long low;
  unsigned long high;
  unsigned long mid;
  unsigned long step;

  current_val = data_array[array_size];
  is_ascending = data_array[0] <= current_val && current_val != data_array[0];
  
  high = *result_index;
  low = high - 1;

  if (low < array_size) {
    if ((is_ascending == (data_array[high] <= target))) {
      if (high == array_size) {
        return;
      }
      high = high + 1;
      step = 1;
      do {
        if (is_ascending != (data_array[high] <= target)) goto BINARY_SEARCH;
        *result_index = high;
        step = step * 2;
        high = high + step;
      } while (high <= array_size);
      high = array_size + 1;
    }
    else {
      if (high == 1) {
        *result_index = 0;
        return;
      }
      *result_index = low;
      if (is_ascending == (target < data_array[low])) {
        step = 1;
        do {
          high = low;
          if (high <= step * 2) {
            *result_index = 0;
            break;
          }
          low = high - step * 2;
          *result_index = low;
          step = step * 2;
        } while (is_ascending == (target < data_array[low]));
      }
    }
  }
  else {
    *result_index = 0;
    high = array_size + 1;
  }

BINARY_SEARCH:
  do {
    high = high;
    do {
      low = high;
      if (low - *result_index == 1) {
        return;
      }
      mid = (*result_index + low) >> 1;
    } while (is_ascending != (data_array[mid] <= target && target != data_array[mid]));
    *result_index = mid;
  } while (true);
} //fixed
