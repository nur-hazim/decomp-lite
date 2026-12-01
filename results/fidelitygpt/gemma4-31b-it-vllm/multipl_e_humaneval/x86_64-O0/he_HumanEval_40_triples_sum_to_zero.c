char check_three_sum_zero(void *param_1, unsigned long count)
{
  char found = 0;
  long *array;

  if (count < 3) {
    found = 0;
  }
  else {
    array = malloc(count * sizeof(long));
    if (array == NULL) {
      found = 0;
    }
    else {
      memcpy(array, param_1, count * sizeof(long));
      
      // Selection Sort to sort the array in ascending order
      for (unsigned long i = 0; i < count - 1; i++) {
        unsigned long min_idx = i;
        for (unsigned long j = i + 1; j < count; j++) {
          if (array[j] < array[min_idx]) {
            min_idx = j;
          }
        }
        long temp = array[min_idx];
        array[min_idx] = array[i];
        array[i] = temp;
      }

      found = 0;
      // Two-pointer approach to find if three elements sum to zero
      for (unsigned long i = 0; i < count - 2; i++) {
        unsigned long left = i + 1;
        unsigned long right = count - 1;
        while (left < right) {
          long sum = array[right] + array[i] + array[left];
          if (sum == 0) {
            found = 1;
            break;
          }
          if (sum < 0) {
            left++;
          }
          else {
            right--;
          }
        }
        if (found != 0) break;
      }
      free(array);
    }
  }
  return found;
} //fixed
