void sort_top_elements(float *input_array)
{
  float top_elements[8] = {0};
  long stack_canary;
  int count;
  float current_val;
  int i;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  count = 0;

  while (count < 8) {
    current_val = *input_array;
    input_array++;
    count++;

    if (count == 1) {
      top_elements[0] = current_val;
      continue;
    }

    if (current_val > top_elements[7]) {
      top_elements[7] = current_val;
    } else {
      for (i = 7; i >= 0; i--) {
        if (current_val > top_elements[i]) {
          // Shift elements to the right to make space for the new value
          for (int j = i + 1; j < 8; j++) {
            top_elements[j] = top_elements[j - 1];
          }
          top_elements[i] = current_val;
          break;
        }
      }
    }
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail(); //fixed
  }
} //fixed
