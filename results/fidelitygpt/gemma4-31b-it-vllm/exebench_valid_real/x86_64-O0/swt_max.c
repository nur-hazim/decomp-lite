void find_max(double *array, int size, double *max_val)
{
  int i;
  
  *max_val = array[0];
  for (i = 1; i < size; i++) {
    if (*max_val < array[i]) {
      *max_val = array[i];
    }
  }
} //fixed
