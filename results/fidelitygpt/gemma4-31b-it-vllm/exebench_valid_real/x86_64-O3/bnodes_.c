int find_cycle_and_bounds(int *num_elements, long base_addr, long map_addr, int *indices, int *result_count, int *cycle_len, int *end_idx, int *start_idx)
{
  int i;
  int current_val;
  int element_count = *num_elements;
  
  _DAT_00104014 = 1;
  
  if (0 < element_count) {
    for (i = 1; i <= element_count; i++) {
      // I1: Fixed non-inertial dereferencing to array access
      if (*(int *)(base_addr + (long)indices[i - 1] * 4) < 0) {
        *result_count = i;
        _DAT_00104010 = 1;
        
        // I1: Fixed non-inertial dereferencing for map lookup
        current_val = *(int *)(base_addr + (long)*(int *)(map_addr + (long)indices[i - 1] * 4) * 4);
        
        if (current_val != i) {
          int length = 2;
          while (current_val != i) {
            // I1: Fixed array indexing for result_count (param_5)
            result_count[length - 1] = current_val;
            // I1: Fixed complex pointer arithmetic to array access
            current_val = *(int *)(base_addr + (long)*(int *)(map_addr + (long)indices[current_val - 1] * 4) * 4);
            length++;
          }
          _DAT_00104010 = length - 1;
        }
        
        *cycle_len = _DAT_00104010;
        *end_idx = (element_count * 2 - _DAT_00104010) - 2;
        *start_idx = *end_idx + element_count - 1;
        return 0;
      }
    }
  }
  
  _DAT_00104014 = element_count; // I2: Fixed representation
  *cycle_len = 0;
  *start_idx = (element_count - 2) * 3;
  *end_idx = (element_count - 2) * 2;
  return 0;
} //fixed
