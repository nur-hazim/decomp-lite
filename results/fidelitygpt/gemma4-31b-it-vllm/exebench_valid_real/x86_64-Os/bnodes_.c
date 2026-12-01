int process_data(int *max_elements, long base_ptr_2, long base_ptr_3, long base_ptr_4, int *result_list, int *count_out, int *start_idx, int *end_idx)
{
  bool found_valid = false;
  int current_idx = 1;
  
  global_status_1 = 1;
  while (true) {
    if (*max_elements < current_idx) {
      if (found_valid) {
        global_status_1 = current_idx;
      }
      *count_out = 0;
      *start_idx = (current_idx - 2) * 3;
      *end_idx = (current_idx - 2) * 2;
      return 0;
    }
    
    if (((int *)base_ptr_2)[((int *)base_ptr_4)[current_idx] - 1] < 0) {
      break;
    }
    found_valid = true;
    current_idx++;
  }

  if (found_valid) {
    global_status_1 = current_idx;
  }

  *result_list = current_idx;
  int list_size = 1;
  bool list_populated = false;
  global_status_2 = 1;
  
  int current_val = current_idx;
  while (1) {
    int lookup_idx = ((int *)base_ptr_4)[current_val];
    int mid_idx = ((int *)base_ptr_3)[lookup_idx - 1];
    int next_val = ((int *)base_ptr_2)[mid_idx - 1];
    
    if (next_val == current_idx) {
      break;
    }
    
    current_val = next_val;
    result_list[list_size] = current_val;
    list_populated = true;
    list_size++;
  }

  if (list_populated) {
    global_status_2 = list_size;
  }

  *count_out = global_status_2;
  int offset = (*max_elements * 2) - global_status_2 - 2;
  *end_idx = offset;
  *start_idx = offset + *max_elements - 1;
  
  return 0;
} //fixed
