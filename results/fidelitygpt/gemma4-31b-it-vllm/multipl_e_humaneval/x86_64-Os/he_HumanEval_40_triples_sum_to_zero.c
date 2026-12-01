unsigned long find_three_sum_index(unsigned long *input_array, unsigned long length)
{
  unsigned long result_index = 0;
  unsigned long *temp_array;
  unsigned long i, j, k;
  unsigned long current_val, next_val;

  if (length > 2) {
    unsigned long size = length * sizeof(unsigned long);
    temp_array = (unsigned long *)malloc(size);
    if (temp_array != NULL) {
      memcpy(temp_array, input_array, size);

      // Selection Sort to sort the array in ascending order
      for (i = 0; i < length - 1; i++) {
        unsigned long min_idx = i;
        for (j = i + 1; j < length; j++) {
          if (temp_array[j] < temp_array[min_idx]) {
            min_idx = j;
          }
        }
        unsigned long temp = temp_array[i];
        temp_array[i] = temp_array[min_idx];
        temp_array[min_idx] = temp;
      }

      // Three-sum problem: find if three elements sum to zero
      for (i = 0; i < length - 2; i++) {
        j = i + 1;
        k = length - 1;
        while (j < k) {
          long long sum = (long long)temp_array[i] + temp_array[j] + temp_array[k];
          if (sum == 0) {
            result_index = i; // Return the index of the first element of the triplet
            free(temp_array);
            return result_index;
          }
          if (sum < 0) {
            j++;
          } else {
            k--;
          }
        }
      }
      free(temp_array);
    }
  }
  return result_index;
} //fixed
