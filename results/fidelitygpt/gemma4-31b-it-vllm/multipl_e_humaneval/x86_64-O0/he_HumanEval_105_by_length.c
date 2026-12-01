void *FUN_00101159(long *input_array, ulong array_size)
{
  void *result_array;
  long *temp_array;
  ulong count;
  ulong i, j;
  long min_idx;
  long temp_val;
  char *name_map[] = {
    "", 
    "One", 
    "Two", 
    "Three", 
    "Four", 
    "Five", 
    "Six", 
    "Seven", 
    "Eight", 
    "Nine"
  };

  count = 0;
  for (i = 0; i < array_size; i++) {
    if (input_array[i] > 0 && input_array[i] < 10) {
      count++;
    }
  }

  if (count == 0) {
    result_array = NULL;
  }
  else {
    temp_array = malloc(count * sizeof(long));
    long current_idx = 0;
    for (i = 0; i < array_size; i++) {
      if (input_array[i] > 0 && input_array[i] < 10) {
        temp_array[current_idx] = input_array[i];
        current_idx++;
      }
    }

    // Selection Sort (Ascending)
    for (i = 0; i < count - 1; i++) {
      min_idx = i;
      for (j = i + 1; j < count; j++) {
        if (temp_array[j] < temp_array[min_idx]) {
          min_idx = j;
        }
      }
      temp_val = temp_array[min_idx];
      temp_array[min_idx] = temp_array[i];
      temp_array[i] = temp_val;
    }

    // Reverse array to get Descending order
    for (i = 0; i < count / 2; i++) {
      temp_val = temp_array[i];
      temp_array[i] = temp_array[count - 1 - i];
      temp_array[count - 1 - i] = temp_val;
    }

    result_array = malloc(count * sizeof(char *));
    for (i = 0; i < count; i++) {
      ((char **)result_array)[i] = name_map[temp_array[i]];
    }
    free(temp_array);
  }

  return result_array;
} //fixed
