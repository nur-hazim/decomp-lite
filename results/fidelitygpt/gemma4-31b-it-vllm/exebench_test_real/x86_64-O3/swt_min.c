void find_min(double *array, int size, double *min_val)
{
  double current_min;
  int i;

  current_min = array[0];
  *min_val = current_min;

  for (i = 1; i < size; i++) {
    if (array[i] < current_min) {
      current_min = array[i];
      *min_val = current_min;
    }
  }
} //fixed
