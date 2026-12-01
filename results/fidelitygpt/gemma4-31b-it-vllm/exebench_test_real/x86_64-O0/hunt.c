void find_element_index(float target, float *array, ulong size, ulong *result_index)
{
  bool is_less;
  ulong low;
  ulong high;
  ulong step;

  is_less = array[0] < array[size]; //fixed I1
  if ((*result_index == 0) || (size < *result_index)) {
    *result_index = 0;
    high = size + 1; //fixed I4
  }
  else {
    step = 1;
    if (is_less == (array[*result_index] <= target)) { //fixed I1
      if (size == *result_index) {
        return;
      }
      low = *result_index + 1;
      do {
        high = low; //fixed I4
        if (is_less != (array[low] <= target)) goto LAB_00101328; //fixed I1
        *result_index = low;
        step = step * 2;
        low = step + *result_index;
      } while (low <= size);
      high = size + 1; //fixed I4
    }
    else {
      if (*result_index == 1) {
        *result_index = 0;
        return;
      }
      low = *result_index;
      *result_index = low - 1;
      while (is_less == (target < array[*result_index])) { //fixed I1, I4
        low = *result_index;
        if (low <= step * 2) {
          *result_index = 0;
          break;
        }
        *result_index = low + step * -2;
        step = step * 2;
      }
      high = low; //fixed I4
    }
  }

LAB_00101328:
  while (high - *result_index != 1) { //fixed I4
    low = (high + *result_index) >> 1; //fixed I4
    if (is_less == (array[low] < target)) { //fixed I1
      *result_index = low;
      high = low; //fixed I4
    } else {
      high = low; //fixed I4
    }
  }
  return; //fixed I5
}
