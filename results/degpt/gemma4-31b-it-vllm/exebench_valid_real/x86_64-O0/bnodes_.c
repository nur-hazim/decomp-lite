undefined8
find_cycle_metrics(int *limit_ptr, long table_a, long table_b, long table_c, int *cycle_path, int *cycle_length,
            int *metric_x, int *metric_y)
{
  int limit = *limit_ptr; // Get the limit/size from param_1
  int index = 1;

  // Search for the first index that satisfies a specific condition in the lookup tables
  while (index <= limit) {
    int lookup_idx = *(int *)(table_c - 4 + (long)index * 4);
    if (*(int *)(table_a - 4 + (long)lookup_idx * 4) < 0) break;
    index++;
  }

  // If no element met the break condition, set default output values and return
  if (index > limit) {
    *cycle_length = 0;
    *metric_x = (limit - 2) * 3;
    *metric_y = (limit - 2) * 2;
    return 0;
  }

  // Store the starting index and begin tracing a cycle/path
  *cycle_path = index;
  int path_size = 1;
  int current_node = index;

  while (true) {
    // Traverse through three different mapping tables (param_4 -> param_3 -> param_2)
    int lookup_idx = *(int *)(table_c - 4 + (long)current_node * 4);
    int intermediate_node = *(int *)(table_b - 4 + (long)lookup_idx * 4);
    current_node = *(int *)(table_a - 4 + (long)intermediate_node * 4);
    
    // Stop when the cycle returns to the starting index
    if (current_node == index) break;
    
    // Record the sequence of visited indices
    cycle_path[path_size++] = current_node;
  }

  // Calculate final metrics based on the cycle length and total size
  *cycle_length = path_size;
  *metric_y = (limit * 2) - path_size - 2;
  *metric_x = limit + *metric_y - 1;
  return 0;
}
