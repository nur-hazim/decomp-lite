void find_min(double *array, int size, double *min_val)
{
  int i;
  
  *min_val = array[0];
  for (i = 1; i < size; i++) {
    if (array[i] < *min_val) {
      *min_val = array[i];
    }
  }
} //fixed
