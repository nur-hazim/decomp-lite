void find_max_index(float *array, uint max_idx, int size)
{
  float current_val;
  uint i;
  
  i = max_idx + 1;
  if (i <= (uint)size) {
    do {
      current_val = array[i]; //fixed
      if (array[max_idx] < current_val) {
        max_idx = i;
      }
      i = i + 1;
    } while (i <= (uint)size);
  }
} //fixed
