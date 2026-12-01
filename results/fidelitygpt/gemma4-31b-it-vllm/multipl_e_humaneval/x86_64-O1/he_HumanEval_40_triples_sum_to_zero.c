bool check_three_sum(long *numbers, size_t count)
{
  bool found = false;
  if (count > 2) {
    size_t size = count * sizeof(long);
    long *array = malloc(size);
    if (array != NULL) {
      memcpy(array, numbers, size);
      
      // Selection Sort to sort the array in ascending order
      for (size_t i = 0; i < count - 1; ++i) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < count; ++j) {
          if (array[j] < array[min_idx]) {
            min_idx = j;
          }
        }
        long temp = array[min_idx];
        array[min_idx] = array[i];
        array[i] = temp;
      }

      // Two-pointer approach to find if three elements sum to zero
      for (size_t i = 0; i < count - 2; ++i) {
        size_t left = i + 1;
        size_t right = count - 1;
        while (left < right) {
          long sum = array[i] + array[left] + array[right];
          if (sum == 0) {
            found = true;
            goto cleanup;
          }
          if (sum < 0) {
            left++;
          }
          else {
            right--;
          }
        }
      }
      found = false;
cleanup:
      free(array);
    }
  }
  return found;
} //fixed
