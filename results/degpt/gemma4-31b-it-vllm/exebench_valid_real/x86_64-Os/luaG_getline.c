int find_index_with_offset(long data_array, int target_value, int accumulated_count, int *start_index_ptr)
{
  int current_val;
  int current_index = 0;

  // Validate input: ensure base pointer is not null and search value is valid
  if (data_array == 0 || target_value == -1) {
    return -1;
  }

  // Initialize starting index from provided pointer if available
  if (start_index_ptr != (int *)0x0) {
    current_index = *start_index_ptr;
  }

  // Handle initial offset/adjustment based on the value at the starting index
  current_val = *(int *)(data_array + (long)current_index * 4);
  if (current_val < 0) {
    current_index++;
    accumulated_count -= current_val;
  }

  while (1) {
    long loop_index = (long)current_index;
    while (1) {
      // Check if current element is less than or equal to the target value
      if (*(int *)(data_array + loop_index * 4) <= target_value) {
        int search_index = (int)loop_index;
        while (1) {
          int next_index = search_index + 1;
          accumulated_count++;
          
          // Handle negative values as jump offsets or weight adjustments
          int next_val = *(int *)(data_array + (long)next_index * 4);
          if (next_val < 0) {
            next_index++;
            accumulated_count -= next_val;
          }
          
          // If target value is exceeded, return current accumulated count and index
          if (target_value < *(int *)(data_array + (long)next_index * 4)) {
            if (start_index_ptr != (int *)0x0) {
              *start_index_ptr = search_index;
            }
            return accumulated_count;
          }
          search_index = next_index;
        }
      }
      
      // Decrement and move backward through the array
      accumulated_count--;
      int prev_val = *(int *)(param_1 + (uVar4 - 1) * 4);
      uVar4--;
      
      // Handle negative value during backward traversal
      if (prev_val < 0) {
        iVar2 = (int)uVar4 - 1;
        param_3 += prev_val;
        break;
      }
    }
  }
}
