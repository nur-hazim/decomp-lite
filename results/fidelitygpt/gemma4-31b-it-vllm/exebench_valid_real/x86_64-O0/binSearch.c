int binary_search(int *array, int size, int target, int *iterations)
{
  int low;
  int high;
  int mid;
  
  low = 0;
  high = size - 1;
  mid = high;
  while (low <= high) {
    mid = (low + high) / 2;
    *iterations = *iterations + 1;
    if (target == array[mid]) { //fixed
      break;
    }
    if (target < array[mid]) { //fixed
      high = mid - 1;
    }
    else {
      low = mid + 1;
    }
  }
  return mid;
} //fixed
