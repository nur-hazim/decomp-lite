long find_min_sum(long *arr, long size)
{
  long min_element = 0;
  // Check if the array has more than one element
  if (size > 1) {
    // Initialize minimum value with the first element
    min_element = *arr;
    for (long index = 1; index < size; index++) {
      long current_sum = arr[index];
      // If the previous element is negative, add it to the current element
      if (*(arr + index - 1) < 1) {
        current_sum += *(arr + index - 1);
      }
      // Update the minimum value if the calculated current value is smaller
      if (current_sum < min_element) {
        min_element = current_sum;
      }
    }
  }
  return min_element;
}
