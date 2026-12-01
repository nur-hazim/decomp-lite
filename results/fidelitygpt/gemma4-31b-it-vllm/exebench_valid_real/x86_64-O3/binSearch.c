int binary_search(int *array, int size, int target, int *count)
{
  int low;
  int high;
  int mid;
  int current_count;

  high = size - 1;
  current_count = 0;
  if (-1 < high) {
    *count = 0;
    low = 0;
    do {
      mid = (low + high) / 2;
      (*count)++;
      int value = array[mid]; //fixed I1
      if (value == target) {
        return mid;
      }
      if (value < target) { //fixed I6
        low = mid + 1;
      } else {
        high = mid - 1;
      }
      (*count)++;
    } while (low <= high);
  }
  return -1;
} //fixed I4, I5
