bool check_three_sum(long *input_array, size_t length)
{
  if (length <= 2) {
    return false;
  }

  size_t size = length * sizeof(long);
  long *sorted_array = malloc(size);
  if (sorted_array == NULL) {
    return false;
  }

  memcpy(sorted_array, input_array, size);

  // Selection Sort to sort the array in ascending order
  for (size_t i = 0; i < length - 1; i++) {
    size_t min_idx = i;
    for (size_t j = i + 1; j < length; j++) {
      if (sorted_array[j] < sorted_array[min_idx]) {
        min_idx = j;
      }
    }
    long temp = sorted_array[min_idx];
    sorted_array[min_idx] = sorted_array[i];
    sorted_array[i] = temp;
  }

  // Three Sum Problem: Check if any three elements sum to zero
  bool found = false;
  for (size_t i = 0; i < length - 2; i++) {
    size_t left = i + 1;
    size_t right = length - 1;
    while (left < right) {
      long current_sum = sorted_array[i] + sorted_array[left] + sorted_array[right];
      if (current_sum == 0) {
        found = true;
        break;
      } else if (current_sum < 0) {
        left++;
      } else {
        right--;
      }
    }
    if (found) {
      break;
    }
  }

  free(sorted_array);
  return found;
} //fixed
