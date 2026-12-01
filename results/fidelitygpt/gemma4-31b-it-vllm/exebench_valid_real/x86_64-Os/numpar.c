void find_duplicates(double *data_array, int *array_size, int *unique_count)
{
  int i;
  int j;
  int k;
  int *visited;
  long stack_canary;

  stack_canary = __stack_chk_guard;
  
  // The original code contains complex stack-based allocation logic (alloca)
  // which is distorted. It is essentially allocating a temporary integer array.
  visited = (int *)alloca((*array_size * 4) + 16);
  
  for (k = 0; k < *array_size; k++) {
    visited[k] = -1;
  }

  int current_unique = 0;
  for (i = 0; i < *array_size; i++) {
    if (visited[i] != -1) continue;

    for (j = i + 1; j < *array_size; j++) {
      if (visited[j] == -1) {
        double diff = data_array[i] - data_array[j];
        if (diff == 0.0) {
          visited[j] = i;
          (*unique_count)--;
        }
      }
    }
  }

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
} //fixed
