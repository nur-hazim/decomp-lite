void sort_floats(float *input_array)
{
  float sorted_list[8];
  long stack_canary;
  int current_size;
  int i;
  int j;
  float current_val;

  current_size = 0;
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  for (i = 0; i < 8; i++) {
    current_val = input_array[i];
    
    // Find insertion point
    for (j = current_size - 1; j >= 0; j--) {
      if (sorted_list[j] < current_val) {
        break;
      }
    }

    if (j == current_size - 1) {
      sorted_list[current_size] = current_val;
    } else if (j < current_size - 1) {
      // Shift elements to the right to make space for insertion
      memmove(&sorted_list[j + 1], &sorted_list[j], (current_size - j) * sizeof(float));
      sorted_list[j] = current_val;
    } else {
      // Insert at the beginning
      memmove(&sorted_list[1], &sorted_list[0], current_size * sizeof(float));
      sorted_list[0] = current_val;
    }
    
    current_size++;
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
} //fixed
