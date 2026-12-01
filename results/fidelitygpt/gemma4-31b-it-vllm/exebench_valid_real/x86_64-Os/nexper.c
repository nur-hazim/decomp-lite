void generate_permutation(int n, int *array, int *is_initialized, int *descending)
{
  if (*is_initialized == 0) {
    for (int i = 1; i <= n; i++) {
      array[i] = i; //fixed
    }
    *is_initialized = 1;
    *descending = 1;
    return;
  }
  if (*descending == 1) {
    int temp = array[2]; //fixed
    array[2] = array[1]; //fixed
    array[1] = temp; //fixed
    *descending = 0;
    if ((array[n] == 1) && (array[1] == n % 2 + 2)) //fixed
    {
      if (3 < n) {
        for (int i = 1; i < n - 1; i++) {
          if (array[i + 1] != array[i] + 1) { //fixed
            return;
          }
        }
      }
      *is_initialized = 0;
    }
  }
  else {
    int inversions = 0; //fixed
    int i = 1; //fixed
    do {
      int current_val = array[i + 1]; //fixed
      int count = 0; //fixed
      for (int j = 1; j <= i; j++) {
        if (current_val < array[j]) { //fixed
          count++;
        }
      }
      inversions += count;
      if ((inversions % 2) * i != count) {
        break;
      }
      i++;
    } while (i < n);

    int min_val = 0; //fixed
    int min_idx = 0; //fixed
    for (int j = 1; j <= i; j++) {
      int val = array[j]; //fixed
      if (val < min_val || min_val == 0) {
        min_val = val;
        min_idx = j; //fixed
      }
    }
    array[min_idx] = current_val; //fixed
    array[i + 1] = min_val; //fixed
    *descending = 1;
  }
  return;
} //fixed
