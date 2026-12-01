int _binary_search(int *array, int size, int value, int *count) {
  int low = 0;
  int high = size - 1;
  int mid = (low + high) / 2;
  int diff;
  while (low <= high) {
    *count = *count + 1;
    diff = array[mid] - value;
    if (diff == 0) {
      return mid;
    } else if (diff < 0) {
      low = mid + 1;
    } else {
      high = mid - 1;
    }
    mid = (low + high) / 2;
  }
  return -1;
}
