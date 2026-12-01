int _binsearch(int *array, int key, int n, int *index) {
  int low, high, mid, newlow;
  if (array == NULL || key == -1) {
    low = -1;
  } else {
    high = (index == NULL) ? 0 : *index;
    low = n;
    if (array[high] < 0) {
      low -= array[high];
      high++;
    }
    while (mid = high, array[mid] > key) {
      low--;
      high--;
      if (array[high] < 0) {
        low += array[high];
        high--;
      }
    }
    while (1) {
      newlow = low + 1;
      high++;
      mid = high;
      if (array[mid] < 0) {
        mid++;
        newlow -= array[high];
      }
      if (array[mid] > key) {
        break;
      }
      low = newlow;
      high = mid;
    }
    if (index != NULL) {
      *index = high;
    }
  }
  return low;
}
