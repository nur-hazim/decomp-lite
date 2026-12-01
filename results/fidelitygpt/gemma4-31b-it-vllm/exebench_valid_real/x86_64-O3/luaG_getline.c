int find_index(int *array, int target, int offset, int *index_out)
{
  int current_index;
  int current_offset;
  int value;

  if (array == NULL || target == -1) {
    return -1;
  }

  if (index_out == NULL) {
    current_index = 0;
  }
  else {
    current_index = *index_out;
  }

  current_offset = offset;
  int *ptr = &array[current_index];

  if (*ptr < 0) {
    current_index++;
    current_offset = current_offset - *ptr;
  }

  while (true) {
    while (array[current_index] >= 0) {
      if (array[current_index] <= target) {
        while (true) {
          int next_index = current_index + 1;
          int next_offset = current_offset + 1;
          value = array[next_index];

          if (value < 0) {
            next_offset = next_offset - value;
            value = array[next_index + 1];
            next_index = next_index + 2;
          }

          if (target < value) {
            if (index_out == NULL) {
              return current_offset;
            }
            *index_out = current_index;
            return current_offset;
          }
          current_index = next_index;
          current_offset = next_offset;
        }
      }
      current_offset = current_offset - 1;
      current_index = current_index - 1;
    }
    current_offset = current_offset + array[current_index];
    current_index = current_index - 1;
  }
} //fixed
