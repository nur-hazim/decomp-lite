int _binary_search(int *array, int size, int value, int *count) {
  int low = 0;
  int high = size - 1;
  int mid = high;
  while (1) {
    mid = mid / 2;
    if (high < low) {
      return -1;
    }
    *count = *count + 1;
    if (array[mid] == value) {
      return mid;
    } else if (array[mid] < value) {
      high = mid - 1;
    } else {
      low = mid + 1;
    }
    mid = low + high;
  }
}
