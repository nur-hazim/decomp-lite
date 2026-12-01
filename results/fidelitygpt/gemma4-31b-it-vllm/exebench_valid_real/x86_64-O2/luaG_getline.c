int find_index(int *array, int target, int offset, int *out_index)
{
  int current_index;
  int current_offset;
  int *ptr;

  if (array == NULL || target == -1) {
    return -1;
  }

  if (out_index == NULL) {
    current_index = 0;
    ptr = array;
  }
  else {
    current_index = *out_index;
    ptr = array + current_index;
  }

  if (*ptr < 0) {
    current_index++;
    current_offset = offset - *ptr;
  }
  else {
    current_offset = offset;
  }

  while (current_index < 0x7fffffff) {
    if (array[current_index] <= target) {
      int temp_offset = current_offset;
      int temp_index = current_index;
      int next_index = current_index + 1;
      
      current_offset = temp_offset + 1;
      int val = array[next_index];
      if (val < 0) {
        current_offset = current_offset - val;
        val = array[next_index + 1];
        next_index = current_index + 2;
      }
      
      while (val <= target) {
        temp_offset = current_offset;
        temp_index = next_index;
        next_index = next_index + 1;
        current_offset = temp_offset + 1;
        val = array[next_index];
        if (val < 0) {
          current_offset = current_offset - val;
          val = array[next_index + 1];
          next_index = next_index + 1;
        }
      }
      
      if (out_index == NULL) {
        return temp_offset;
      }
      *out_index = temp_index;
      return temp_offset;
    }
    
    current_offset = current_offset - 1;
    current_index = current_index - 1;
    
    if (current_index < 0 || array[current_index] < 0) {
      break;
    }
  }
  
  return -1;
}
