void generate_next_permutation(int n, int *array, int *has_more, int *is_descending)
{
  int i;
  int j;
  int current_val;
  int count;
  int total_inversions;
  int pivot_val;
  int pivot_idx;

  if (*has_more == 0) {
    for (i = 1; i <= n; i++) {
      array[i] = i; //fixed
    }
    *has_more = 1;
    *is_descending = 1;
  }
  else if (*is_descending == 1) {
    int temp = array[1]; //fixed
    array[1] = array[2]; //fixed
    array[2] = temp; //fixed
    *is_descending = 0;
    if ((array[n] == 1) && (array[1] == n % 2 + 2)) //fixed
    {
      if (n < 4) {
        *has_more = 0;
      }
      else {
        for (i = 1; i < n - 2; i++) {
          if (array[i + 1] != array[i] + 1) { //fixed
            return;
          }
        }
        *has_more = 0;
      }
    }
  }
  else {
    total_inversions = 0;
    for (i = 2; i <= n; i++) {
      current_val = array[i]; //fixed
      count = 0;
      for (j = 1; j < i; j++) {
        if (current_val < array[j]) { //fixed
          count = count + 1;
        }
      }
      total_inversions = total_inversions + count;
      if (count != (total_inversions % 2) * (i - 1)) {
        pivot_val = (n + 1) * ((total_inversions + 1) % 2);
        for (j = 1; j < i; j++) {
          int diff1 = array[j] - current_val; //fixed
          int diff2 = array[j] - pivot_val; //fixed
          if (((-1 < diff1) && (diff2 < 0)) || ((diff1 < 0 && (-1 < diff2)))) {
            pivot_val = array[j]; //fixed
            pivot_idx = j;
          }
        }
        array[pivot_idx] = current_val; //fixed
        array[i] = pivot_val; //fixed
        *is_descending = 1;
        return;
      }
    }
    *has_more = 0;
  }
  return;
}
