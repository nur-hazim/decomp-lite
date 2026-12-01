void binary_search_float(float target, float *array, ulong size, ulong *index)
{
  ulong low;
  ulong high;
  ulong mid;
  bool is_less_than;

  float current_val = array[size]; //fixed I1
  ulong current_idx = *index;
  
  // Determine the comparison logic based on the first element
  is_less_than = (array[1] <= current_val && current_val != array[1]); //fixed I1

  if (current_idx - 1 < size) {
    if (is_less_than == (array[current_idx] <= target)) { //fixed I1
      low = 1;
      mid = current_idx + 1;
      if (current_idx == size) {
        return;
      }
      do {
        high = mid;
        mid = current_idx;
        if (is_less_than != (array[high] <= target)) goto LAB_00101147; //fixed I1
        low = low * 2;
        *index = high;
        current_idx = high;
        mid = high + low;
      } while (high + low <= size);
      mid = high;
      high = size + 1;
    }
    else {
      if (current_idx == 1) {
        *index = 0;
        return;
      }
      current_val = array[current_idx - 1]; //fixed I1
      *index = current_idx - 1;
      high = current_idx;
      if (is_less_than == (target < current_val)) {
        current_idx = 1;
        do {
          mid = current_idx - 1;
          if (mid <= current_idx * 2) {
            *index = 0;
            mid = 0;
            break;
          }
          mid = mid + (int)current_idx * -2;
          current_val = array[mid]; //fixed I1
          *index = mid;
          current_idx = current_idx * 2;
        } while (is_less_than == (target < current_val)); //fixed I4
      }
    }
  }
  else {
    *index = 0;
    mid = 0;
    high = size + 1;
  }

LAB_00101147:
  while (current_idx = high, current_idx - mid != 1) { //fixed I4
    high = (current_idx + mid) >> 1;
    if (is_less_than == (array[high] <= target && target != array[high])) { //fixed I1, I4
      *index = high;
      mid = high;
      high = current_idx;
    }
  }
  return;
} //fixed
