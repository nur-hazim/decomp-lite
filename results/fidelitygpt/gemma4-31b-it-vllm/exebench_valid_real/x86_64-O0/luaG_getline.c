int find_index(int *array, int target, int default_val, int *index_ptr)
{
  int current_idx;
  int result_val;

  if (array == NULL || target == -1) {
    return -1; //fixed
  }

  if (index_ptr == NULL) {
    current_idx = 0;
  }
  else {
    current_idx = *index_ptr;
  }

  result_val = default_val;
  if (array[current_idx] < 0) { //fixed
    result_val = default_val - array[current_idx]; //fixed
    current_idx++;
  }

  while (target < array[current_idx]) { //fixed
    result_val--;
    current_idx--;
    if (array[current_idx] < 0) { //fixed
      result_val += array[current_idx]; //fixed
      current_idx--;
    }
  }

  while (true) { //fixed
    int next_val = result_val + 1;
    int next_idx = current_idx + 1;
    int check_idx = next_idx;

    if (array[next_idx] < 0) { //fixed
      check_idx = current_idx + 2;
      next_val -= array[next_idx]; //fixed
    }

    if (target < array[check_idx]) break; //fixed
    result_val = next_val;
    current_idx = check_idx;
  }

  if (index_ptr != NULL) {
    *index_ptr = current_idx;
  }

  return result_val; //fixed
}
