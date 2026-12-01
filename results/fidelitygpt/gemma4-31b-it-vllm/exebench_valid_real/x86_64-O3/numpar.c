void find_duplicate_values(double *data_array, unsigned int *array_size, int *unique_count)
{
  unsigned int size = *array_size;
  int *index_map = (int *)alloca((size * sizeof(int)) + 15);
  int i;
  int j;
  int k;
  int current_unique_idx = 0;
  int match_count = -1;

  if (size > 0) {
    for (i = 0; i < size; i++) {
      // Count how many elements before the current one match the current unique index
      if (match_count > 0) {
        for (k = 0; k < match_count; k++) {
          if (index_map[k] == current_unique_idx) {
            current_unique_idx++;
          }
        }
      }

      int next_unique_idx = current_unique_idx + 1;
      if (next_unique_idx < size) {
        double current_val = data_array[current_unique_idx];
        for (j = next_unique_idx; j < size; j++) {
          int temp_j = j;
          if (match_count > 0) {
            for (k = 0; k < match_count; k++) {
              if (index_map[k] == temp_j) {
                temp_j++;
              }
            }
          }
          
          if (current_val - data_array[temp_j] == 0.0) {
            match_count++;
            *unique_count = *unique_count - 1;
            index_map[match_count] = temp_j;
          }
          j++;
        }
      }
      current_unique_idx = next_unique_idx;
    }
  }
} //fixed
