void count_unique_elements(long data_array, int *unique_count)
{
  ulong inner_idx;
  ulong match_idx;
  int current_idx_int;
  ulong current_idx;

  *unique_count = 0; // Initialize counter to 0
  current_idx = 0;    // Initialize loop index
  do {
    current_idx_int = (int)current_idx;
    if (current_idx_int < 1) {
      if (current_idx_int == 0) {
        *unique_count = *unique_count + 1; // Increment counter for the first element
      }
    } else {
      // Inner loop: Search for a duplicate of the current element in previous elements
      inner_idx = 0;
      do {
        match_idx = inner_idx;
        // Compare current element at index uVar4 with element at index uVar1
        if (*(int *)(data_array + 4 + current_idx * 8) == *(int *)(data_array + 4 + match_idx * 8))
          break;
        inner_idx = match_idx + 1;
      } while (match_idx + 1 != current_idx);

      // Determine the index of the first occurrence of the current value
      if (inner_idx == current_idx && *(int *)(data_array + 4 + current_idx * 8) != *(int *)(data_array + 4 + inner_idx * 8)) {
          match_idx = (ulong)((int)match_idx + 1);
      } else if (inner_idx != current_idx) {
          match_idx = inner_idx;
      } else {
          match_idx = inner_idx;
      }
      
      // Redundant search logic to verify if the current element is unique
      inner_idx = 0;
      match_idx = current_idx; 
      while (inner_idx < current_idx) {
        if (*(int *)(data_array + 4 + current_idx * 8) == *(int *)(data_array + 4 + inner_idx * 8)) {
          match_idx = inner_idx; // Found a match at index uVar1
          break;
        }
        inner_idx++;
      }
      
      // If the first occurrence is the current index, it is a unique element
      if ((int)match_idx == current_idx_int) {
        *unique_count = *unique_count + 1;
      }
    }
    current_idx = current_idx + 1;
  } while (current_idx != 5); // Process exactly 5 elements
}
