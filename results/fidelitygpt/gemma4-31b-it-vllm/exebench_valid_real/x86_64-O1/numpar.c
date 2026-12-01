void find_duplicates(double *data_array, int *size, int *unique_count)
{
  int *stack_buffer;
  int i;
  int j;
  int k;
  int current_unique_idx;
  long stack_canary;

  stack_canary = __stack_chk_guard;
  int n = *size;
  
  // Allocate buffer on stack for tracking indices
  stack_buffer = (int *)alloca(n * sizeof(int));

  if (n > 0) {
    current_unique_idx = -1;
    for (i = 0; i < n - 1; ++i) {
      // Check if current index i is already marked as a duplicate
      for (k = 0; k < current_unique_idx; ++k) {
        if (stack_buffer[k] == i) {
          break; 
        }
      }

      for (j = i + 1; j < n; ++j) {
        // Check if index j is already marked as a duplicate
        for (k = 0; k < current_unique_idx; ++k) {
          if (stack_buffer[k] == j) {
            break;
          }
        }

        if (data_array[i] == data_array[j]) {
          current_unique_idx++;
          stack_buffer[current_unique_idx] = j;
          *unique_count = *unique_count - 1;
        }
      }
    }
  }

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
} //fixed
