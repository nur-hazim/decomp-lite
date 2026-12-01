int find_offset(long base_ptr, int target_val, int current_offset, int *out_index)
{
  int current_val;
  int index = 0;

  /* Validate input parameters: ensure base pointer is not null and target value is valid */
  if (base_ptr == 0 || target_val == -1) {
    return -1;
  }

  /* Initialize starting index from param_4 if provided */
  if (out_index != (int *)0x0) {
    index = *out_index;
  }

  /* Handle initial offset adjustment if the value at the current index is negative */
  current_val = *(int *)(base_ptr + (long)index * 4);
  if (current_val < 0) {
    index = index + 1;
    current_offset = current_offset - current_val;
  }

  while (1) {
    long search_idx = (long)index;
    while (1) {
      /* Check if the value at the current index is less than or equal to the target param_2 */
      if (*(int *)(base_ptr + search_idx * 4) <= target_val) {
        int found_idx = (int)search_idx;
        int next_idx = found_idx + 1;
        
        /* Inner loop to calculate the final offset/index based on subsequent values */
        while (1) {
          int temp_offset = current_offset + 1;
          int next_val = *(int *)(base_ptr + (long)next_idx * 4);
          
          /* Adjust offset if a negative value is encountered */
          if (next_val < 0) {
            next_idx = next_idx + 1;
            temp_offset = temp_offset - next_val;
          }
          
          /* Exit inner loop when the value exceeds the target param_2 */
          if (target_val < *(int *)(base_ptr + (long)next_idx * 4)) {
            current_offset = temp_offset;
            break;
          }
          next_idx = next_idx + 1;
          current_offset = temp_offset;
        }
        
        /* Update the output index in param_4 and return the calculated offset */
        if (out_index != (int *)0x0) {
          *out_index = found_idx;
        }
        return current_offset;
      }
      
      /* Decrement index and adjust offset if target not yet found */
      current_offset = current_offset - 1;
      current_val = *(int *)(base_ptr + (search_idx - 1) * 4);
      search_idx = search_idx - 1;
      if (current_val < 0) break;
    }
    
    /* Adjust search window and offset for the next outer iteration */
    index = (int)search_idx - 2;
    current_offset = current_offset + current_val;
  }
}
