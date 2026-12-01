int find_index_with_value(long data_array, int target_value, int initial_result, int *index_ptr)
{
  int current_index;
  int accumulated_result;

  /* Validate input parameters: ensure base pointer is not null and index is valid */
  if (data_array == 0 || target_value == -1) {
    return -1;
  }

  /* Initialize index from param_4 if provided, otherwise start at 0 */
  current_index = (index_ptr == (int *)0x0) ? 0 : *index_ptr;
  accumulated_result = initial_result;

  /* Handle initial negative value at the current index to adjust result and index */
  if (*(int *)(data_array + (long)current_index * 4) < 0) {
    accumulated_result = initial_result - *(int *)(data_array + (long)current_index * 4);
    current_index++;
  }

  /* Decrement result and move index backward while the value at index is greater than param_2 */
  while (target_value < *(int *)(data_array + (long)current_index * 4)) {
    accumulated_result--;
    int prev = current_index;
    current_index--;
    /* If a negative value is encountered while moving back, adjust result and skip index */
    if (*(int *)(data_array + (long)current_index * 4) < 0) {
      accumulated_result += *(int *)(data_array + (long)current_index * 4);
      current_index = prev - 1;
    }
  }

  /* Advance index and increment result until the value at the index exceeds param_2 */
  while (1) {
    int next_idx = current_index + 1;
    int next_res = accumulated_result + 1;

    /* Handle negative value logic for the look-ahead index */
    if (*(int *)(data_array + (long)next_idx * 4) < 0) {
      next_idx++;
      next_res -= *(int *)(data_array + (long)next_idx - 1 * 4); 
    }
    
    /* Re-calculate current state for boundary check */
    int current_check_idx = current_index + 1;
    int current_res_val = accumulated_result + 1;
    if (*(int *)(data_array + (long)current_check_idx * 4) < 0) {
      current_res_val -= *(int *)(data_array + (long)current_check_idx * 4);
      current_check_idx++;
    }

    /* Exit loop if the value at the calculated index is greater than param_2 */
    if (target_value < *(int *)(data_array + (long)current_check_idx * 4)) {
      break;
    }
    
    /* Update state and continue searching forward */
    accumulated_result = current_res_val;
    current_index = current_check_idx;
  }

  /* Update the output index pointer if it was provided */
  if (index_ptr != (int *)0x0) {
    *index_ptr = current_index;
  }

  return accumulated_result;
}
