int find_index(int *array, int target, int offset, int *out_index)
{
  int current_val;
  int index;
  
  if (array == (int *)0 || target == -1) {
    return -1;
  }
  
  index = 0;
  if (out_index != (int *)0) {
    index = *out_index;
  }
  
  current_val = array[index]; //fixed I1
  if (current_val < 0) {
    index = index + 1;
    offset = offset - current_val;
  }
  
  while (true) {
    while (-1 < array[index - 1]) { //fixed I1, I3, I4
      if (array[index] <= target) { //fixed I1
        while (true) {
          int next_index = index + 1; //fixed I4
          int next_val = array[next_index]; //fixed I1
          if (next_val < 0) {
            offset = offset + 1 - next_val; //fixed I4
            next_index = next_index + 1; //fixed I4
          } else {
            offset = offset + 1; //fixed I4
          }
          
          if (target < array[next_index]) break; //fixed I1
          index = next_index;
          offset = offset; // Logic maintained
        }
        if (out_index == (int *)0) {
          return offset;
        }
        *out_index = index;
        return offset;
      }
      offset = offset - 1;
      index = index - 1; //fixed I4
    }
    int prev_val = array[index - 1]; //fixed I1
    index = index - 2;
    offset = offset + prev_val;
  }
} //fixed
