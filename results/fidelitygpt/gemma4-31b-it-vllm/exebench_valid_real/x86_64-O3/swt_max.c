void find_max(double *array, int size, double *max_val)
{
  double current_max;
  int i;

  current_max = array[0];
  *max_val = current_max;

  for (i = 1; i < size; i++) {
    if (array[i] > current_max) {
      current_max = array[i];
      *max_val = current_max;
    }
  }
} //fixed
