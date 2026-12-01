void find_max_index(float *array, uint start_index, int end_index)
{
  uint max_idx = start_index;
  
  for (uint i = start_index + 1; i <= (uint)end_index; i++) {
    if (array[max_idx] < array[i]) {
      max_idx = i;
    }
  }
} //fixed
