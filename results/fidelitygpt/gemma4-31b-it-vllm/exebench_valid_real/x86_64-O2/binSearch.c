int binary_search(int *array, int size, int target, int *count)
{
  int low;
  int high;
  int mid;
  int value;

  high = size - 1;
  low = 0;
  if (-1 < high) {
    *count = *count + 1;
    do {
      mid = (low + high) / 2;
      value = array[mid]; //fixed
      if (value == target) {
        return mid;
      }
      if (value < target) {
        low = mid + 1;
      }
      else {
        high = mid - 1;
      }
    } while (low <= high);
    *count = *count + 1; // Adjusted to maintain the logic of updating the count pointer
  }
  return -1;
} //fixed
