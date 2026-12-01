void process_array(int size, long array_base, int *is_initialized, int *state_flag)
{
  int *array = (int *)array_base;
  int *current_ptr;
  int *compare_ptr;
  int count;
  int value;
  int rank;
  int min_val;
  int min_idx;
  unsigned long i;

  if (*is_initialized == 0) {
    if (0 < size) {
      for (i = 1; i <= size; i++) {
        array[i] = (int)i; //fixed
      }
    }
    *is_initialized = 1;
    *state_flag = 1;
  }
  else if (*state_flag == 1) {
    int temp = array[1]; //fixed
    array[1] = array[2]; //fixed
    array[2] = temp; //fixed
    *state_flag = 0;
    if ((array[size] == 1) && (array[1] == size % 2 + 2)) //fixed
    {
      if (size < 4) {
        *is_initialized = 0;
      }
      else {
        current_ptr = &array[1]; //fixed
        do {
          if (current_ptr[1] != *current_ptr + 1) {
            return; //fixed
          }
          current_ptr++;
        } while (current_ptr != &array[size - 1]); //fixed
        *is_initialized = 0;
      }
    }
  }
  else {
    current_ptr = &array[2]; //fixed
    rank = 0;
    int current_idx = 1;
    if (1 < size) {
      do {
        value = *current_ptr;
        if (current_idx < 1) {
          count = 0;
        }
        else {
          compare_ptr = &array[1]; //fixed
          count = 0;
          do {
            count = count + (value < *compare_ptr);
            compare_ptr++;
          } while (compare_ptr != current_ptr);
        }
        rank = rank + count;
        if ((rank % 2) * current_idx != count) {
          min_val = ((rank + 1) % 2) * (size + 1);
          for (i = 1; i <= current_idx; i++) {
            int val = array[i]; //fixed
            if (val < min_val) {
              min_idx = i; //fixed
              min_val = val;
            }
          }
          array[min_idx] = value; //fixed
          *current_ptr = min_val;
          *state_flag = 1;
          return;
        }
        current_ptr++;
        current_idx++;
      } while (current_idx <= size);
    }
    *is_initialized = 0; //fixed
  }
  return;
}
