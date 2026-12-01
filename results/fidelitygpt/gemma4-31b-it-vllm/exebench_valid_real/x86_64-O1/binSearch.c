int find_index(int *array, int size, int target, int *count)
{
  int low;
  int high;
  int mid;

  high = size - 1;
  if (high < 0) {
    return -1;
  }

  low = 0;
  while (low <= high) {
    mid = (low + high) / 2;
    (*count)++;
    if (array[mid] == target) {
      return mid;
    }
    if (target < array[mid]) {
      high = mid - 1;
    }
    else {
      low = mid + 1;
    }
  }
  return -1;
} //fixed
