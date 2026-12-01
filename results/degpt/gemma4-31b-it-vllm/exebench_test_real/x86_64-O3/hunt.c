void find_index_binary_search(float target_value, long data_array, ulong array_size, ulong *current_index)
{
  float current_element;
  bool is_ascending;
  ulong upper_bound, temp_index, lower_bound;
  long step_size;

  // Access float value at offset (param_3 * 4) from base address param_2
  current_element = *(float *)(data_array + array_size * 4);
  temp_index = *current_index;
  lower_bound = temp_index - 1;
  
  // Determine comparison direction/mode based on a reference value at offset 4
  is_ascending = *(float *)(data_array + 4) <= current_element && current_element != *(float *)(data_array + 4);

  if (lower_bound < array_size) {
    // Check if current element satisfies the condition relative to param_1
    if (is_ascending == *(float *)(data_array + temp_index * 4) <= target_value) {
      step_size = 1;
      lower_bound = temp_index + 1;
      if (temp_index == array_size) return;
      
      // Exponential search for the upper bound
      do {
        upper_bound = lower_bound;
        lower_bound = temp_index;
        if (is_ascending != *(float *)(data_array + upper_bound * 4) <= target_value) goto LAB_00101147;
        step_size *= 2;
        *current_index = upper_bound;
        temp_index = upper_bound;
        lower_bound = upper_bound + step_size;
      } while (upper_bound + step_size <= array_size);
      lower_bound = upper_bound;
      upper_bound = array_size + 1;
    } else {
      // Handle case where initial condition is not met
      if (temp_index == 1) {
        *current_index = 0;
        return;
      }
      current_element = *(float *)(data_array + lower_bound * 4);
      *current_index = lower_bound;
      upper_bound = temp_index;
      
      // Backward exponential search to narrow the range
      if (is_ascending == target_value < current_element) {
        temp_index = 1;
        do {
          upper_bound = lower_bound;
          if (upper_bound <= temp_index * 2) {
            *current_index = 0;
            lower_bound = 0;
            break;
          }
          lower_bound = upper_bound - (temp_index * 2);
          current_element = *(float *)(data_array + lower_bound * 4);
          *current_index = lower_bound;
          temp_index *= 2;
        } while (is_ascending == target_value < current_element);
      }
    }
  } else {
    // Reset index if range is invalid
    *current_index = 0;
    lower_bound = 0;
    upper_bound = array_size + 1;
  }

LAB_00101147:
  // Binary search to find the precise index within the identified range [uVar7, uVar4]
  while ((temp_index = upper_bound) - lower_bound != 1) {
    upper_bound = (temp_index + lower_bound) >> 1;
    if (is_ascending == (*(float *)(data_array + upper_bound * 4) <= target_value && target_value != *(float *)(data_array + upper_bound * 4))) {
      *current_index = upper_bound;
      lower_bound = upper_bound;
      upper_bound = temp_index;
    } else {
      upper_bound = temp_index;
    }
  }
}
