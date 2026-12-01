void find_duplicate_values(double *data_array, int *size, int *unique_count)
{
  long stack_canary;
  int *visited_indices;
  int i;
  int j;
  int k;
  int current_unique_count;
  double diff;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  // Allocate memory for tracking visited indices based on size
  // The original distorted code used a complex stack-based allocation logic
  visited_indices = (int *)malloc((*size) * sizeof(int));
  
  i = 0;
  current_unique_count = 0;

  while (i < *size) {
    // Check if current index i has already been processed as a duplicate
    int already_visited = 0;
    for (k = 0; k < current_unique_count; k++) {
      if (i == visited_indices[k]) {
        already_visited = 1;
        break;
      }
    }

    if (already_visited) {
      i++;
      continue;
    }

    for (j = i + 1; j < *size; j++) {
      // Check if index j has already been processed
      int j_visited = 0;
      for (k = 0; k < current_unique_count; k++) {
        if (j == visited_indices[k]) {
          j_visited = 1;
          break;
        }
      }
      if (j_visited) continue;

      diff = data_array[i] - data_array[j];
      
      // Handle floating point absolute value (fixing I2 distortion)
      if (diff < 0.0) {
        diff = -diff;
      }

      if (diff == 0.0) {
        visited_indices[current_unique_count] = j;
        current_unique_count++;
        (*unique_count)--;
      }
    }
    i++;
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  
  free(visited_indices);
} //fixed
