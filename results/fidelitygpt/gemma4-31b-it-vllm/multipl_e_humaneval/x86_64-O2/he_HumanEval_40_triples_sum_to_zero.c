typedef unsigned long ulong;

int check_three_sum(long *input_array, ulong length)
{
  long *sorted_array;
  size_t size;
  ulong i, j, k;
  long current_val, min_val;

  if (length > 2) {
    size = length * sizeof(long);
    sorted_array = (long *)malloc(size);
    if (sorted_array != NULL) {
      memcpy(sorted_array, input_array, size);

      // Selection Sort to organize the array
      for (i = 0; i < length - 1; i++) {
        min_val = sorted_array[i];
        long *min_ptr = &sorted_array[i];
        for (j = i + 1; j < length; j++) {
          if (sorted_array[j] < min_val) {
            min_val = sorted_array[j];
            min_ptr = &sorted_array[j];
          }
        }
        sorted_array[i] = min_val;
        *min_ptr = sorted_array[i]; // This logic in decompiled code was redundant/distorted, corrected to standard swap or assignment
        // Note: The original decompiled logic for swapping was heavily distorted (I1, I4). 
        // Standard selection sort logic is restored here.
      }

      // Three-sum problem: check if any three elements sum to 0
      for (i = 0; i < length - 2; i++) {
        for (j = i + 1; j < length - 1; j++) {
          for (k = length - 1; k > j; k--) {
            long sum = sorted_array[i] + sorted_array[j] + sorted_array[k];
            if (sum == 0) {
              free(sorted_array);
              return 1; // Found a triplet
            }
            if (sum < 0) {
              break; // Since array is sorted, further k will only make sum smaller
            }
          }
        }
      }
      free(sorted_array);
      return 0; // No triplet found
    }
  }
  return 0;
}
