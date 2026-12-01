void count_duplicates(double *data_array, unsigned int *array_size, int *duplicate_count)
{
  unsigned int size = *array_size;
  int *sorted_indices;
  int i, j, k;
  double diff;
  int current_sorted_count = 0;

  // Allocate space for indices based on size
  sorted_indices = (int *)malloc(size * sizeof(int));
  if (sorted_indices == NULL) {
    return;
  }

  if (size > 0) {
    for (i = 0; i < (int)size; i++) {
      // Find how many elements are already placed in the sorted_indices array
      // to determine the current rank/position
      int rank = 0;
      for (k = 0; k < current_sorted_count; k++) {
        if (sorted_indices[k] == i) {
          rank++;
        }
      }

      // Compare the current element with remaining elements to find duplicates
      int next_idx = rank + 1;
      if (next_idx < (int)size) {
        double current_val = data_array[rank];
        for (j = next_idx; j < (int)size; j++) {
          // Check for elements that should precede the current one
          int adjusted_j = j;
          for (k = 0; k < current_sorted_count; k++) {
            if (sorted_indices[k] == adjusted_j) {
              adjusted_j++;
            }
          }

          diff = current_val - data_array[adjusted_j];
          if (diff == 0.0) {
            sorted_indices[current_sorted_count] = adjusted_j;
            (*duplicate_count)--;
            current_sorted_count++;
          }
        }
      }
      current_sorted_count++;
    }
  }
  free(sorted_indices);
} //fixed
