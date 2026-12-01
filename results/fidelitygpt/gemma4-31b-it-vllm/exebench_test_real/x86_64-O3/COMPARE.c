void find_min_max(int *min, int *max, int count, int *array)
{
  int current_val;
  int i;

  if (count <= 0) {
    return;
  }

  *min = array[0];
  *max = array[0];

  for (i = 0; i < count; i++) {
    current_val = array[i];
    if (current_val < *min) {
      *min = current_val;
    }
    if (current_val > *max) {
      *max = current_val;
    }
  }
} //fixed
