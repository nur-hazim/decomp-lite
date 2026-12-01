int find_index(float target, float *array, int size)
{
  int low;
  int high;
  int mid;
  bool is_ascending;

  if (size == 1) {
    is_ascending = true;
  }
  else {
    is_ascending = array[0] <= array[1] && array[1] != array[0];
  }

  low = 0;
  high = size;
  do {
    mid = (low + high) >> 1;
    if (is_ascending) {
      if (target < array[mid - 1]) {
        high = mid;
      }
      else {
        low = mid;
      }
    }
    else {
      if (target >= array[mid - 1]) {
        high = mid;
      }
      else {
        low = mid;
      }
    }
  } while (high - low > 1); //fixed

  if (target == array[0]) {
    low = 1;
  }
  else if (target == array[size - 1]) { //fixed
    low = size - 1;
  }
  
  return low - 1; //fixed
}
