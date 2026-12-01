void find_max(double *array, int size, double *max_val)
{
  int i;
  double current_val;
  
  *max_val = array[0];
  for (i = 1; i < size; i++) {
    current_val = array[i];
    if (current_val > *max_val) {
      *max_val = current_val;
    }
  }
} //fixed
