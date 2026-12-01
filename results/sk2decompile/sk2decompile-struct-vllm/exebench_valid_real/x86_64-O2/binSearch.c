int _binary_search(int *array, int size, int value, int *count) {
  int low = 0;
  int high = size - 1;
  int mid;
  size--;
  mid = size / 2;
  while (low <= high) {
    *count = *count + 1;
    if (array[mid] == value) {
      return mid;
    } else if (array[mid] < value) {
      low = mid + 1;
    } else {
      high = mid - 1;
    }
    mid = (low + high) / 2;
  }
  return -1;
}
