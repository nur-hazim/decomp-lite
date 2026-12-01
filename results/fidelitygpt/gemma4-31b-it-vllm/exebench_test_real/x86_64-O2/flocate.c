int binary_search(float target, float *array, int size)
{
  float mid_val;
  bool is_ascending;
  int mid;
  int low;
  int high;
  
  if (size == 1) {
    is_ascending = true;
    high = 2;
  }
  else {
    high = size + 1;
    is_ascending = array[0] < array[1];
    if (high < 2) {
      low = 0;
      goto END; //fixed I3
    }
  }
  low = 0;
  while (high - low > 1) { //fixed I3
    mid = (high + low) >> 1;
    mid_val = array[mid - 1]; //fixed I1
    if (mid_val <= target) {
      if (is_ascending || mid_val < target) {
        high = mid; //fixed I3
      } else {
        low = mid; //fixed I3
        if (high - mid < 2) break; //fixed I3
      }
    } else {
      if (is_ascending || mid_val == target) {
        low = mid; //fixed I3
      } else {
        high = mid; //fixed I3
      }
    }
  }
END:
  if (target == array[0]) {
    return 0;
  }
  if (target == array[size - 1]) { //fixed I1
    return size - 2;
  }
  return low - 1;
} //fixed
