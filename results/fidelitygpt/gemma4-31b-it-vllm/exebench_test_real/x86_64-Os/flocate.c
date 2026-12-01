int find_index(float target, float *array, int size)
{
  bool is_ascending;
  int low;
  int high;
  int mid;
  int result;
  
  is_ascending = true;
  if (size != 1) {
    is_ascending = array[0] < array[1];
  }
  
  low = 0;
  high = size;
  while (low < high - 1) {
    mid = (low + high) >> 1;
    if (((target < array[mid - 1]) || (!is_ascending)) &&
       ((is_ascending || (array[mid - 1] < target)))) {
      high = mid;
    } else {
      low = mid;
    }
  }
  
  if (target == array[0]) {
    result = 1;
  }
  else if (target == array[size - 1]) {
    result = size;
  }
  else {
    result = low;
  }
  
  return result - 1;
} //fixed
