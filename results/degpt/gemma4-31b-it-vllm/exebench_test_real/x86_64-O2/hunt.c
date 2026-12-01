void binary_search_exponential(float target, long data_array, ulong array_size, ulong *current_index)
{
  bool is_ascending;
  ulong high;
  ulong low;
  long step_size;

  // Initialize search boundaries from the pointer
  high = *current_index;
  low = high - 1;
  
  // Determine sorting order/comparison logic based on first and last elements
  is_ascending = *(float *)(data_array + 4) <= *(float *)(data_array + array_size * 4) && *(float *)(data_array + array_size * 4) != *(float *)(data_array + 4);

  if (low < array_size) {
    // Check if current element satisfies the search condition
    if (is_ascending == *(float *)(data_array + high * 4) <= target) {
      step_size = 1;
      low = high + 1;
      if (high == array_size) return;
      
      // Exponential search forward to find upper bound
      do {
        high = low;
        if (is_ascending != *(float *)(data_array + high * 4) <= target) {
          low = *current_index;
          goto LAB_00101147;
        }
        step_size *= 2;
        *current_index = high;
        low = high + step_size;
      } while (high + step_size <= array_size);
      
      low = high;
      high = array_size + 1;
    } else {
      // Handle case where current element is outside the target range
      if (high == 1) {
        *current_index = 0;
        return;
      }
      *current_index = low;
      
      // Exponential search backward to find lower bound
      if (is_ascending == target < *(float *)(data_array + low * 4)) {
        ulong uVar5 = 1;
        do {
          high = low;
          if (high <= uVar5 * 2) {
            *current_index = 0;
            low = 0;
            break;
          }
          low = high - (uVar5 * 2);
          *current_index = low;
          uVar5 *= 2;
        } while (is_ascending == target < *(float *)(data_array + low * 4));
      }
    }
  } else {
    // Reset boundaries if initial index is out of range
    *current_index = 0;
    low = 0;
    high = array_size + 1;
  }

LAB_00101147:
  // Binary search to refine the exact index within the identified range
  while (high - low != 1) {
    ulong uVar5 = high;
    high = (uVar5 + low) >> 1; // Calculate midpoint
    
    // Validate midpoint against the search criteria
    if (is_ascending == (*(float *)(data_array + high * 4) <= target && target != *(float *)(data_array + high * 4))) {
      *current_index = high;
      low = high;
      high = uVar5;
    } else {
      high = uVar5; 
      break; 
    }
  }
}
