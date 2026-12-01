int find_index(float target, float *array, int size)
{
  bool is_descending;
  int low;
  int high;
  int result;
  
  low = 0;
  high = size;
  if (size == 1) {
    is_descending = true;
  }
  else if (array[0] < array[1]) {
    is_descending = true;
  }
  else {
    is_descending = false;
  }

  while (high - low > 1) { //fixed
    int mid = (low + high) >> 1; //fixed
    if (((target < array[mid - 1]) || (!is_descending)) &&
       ((array[mid - 1] < target || (is_descending)))) { //fixed
      high = mid;
    }
    else {
      low = mid;
    }
  }

  if (array[0] == target) {
    result = 1;
  }
  else if (array[size - 1] == target) { //fixed
    result = size;
  }
  else {
    result = low;
  }
  return result - 1; //fixed
}
