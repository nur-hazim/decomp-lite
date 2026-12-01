void find_min_max(int *min, int *max, int size, int *array)
{
  int i;
  
  *max = array[0];
  *min = array[0];
  for (i = 0; i < size; i++) {
    if (array[i] <= *min) {
      *min = array[i];
    }
    if (array[i] >= *max) {
      *max = array[i];
    }
  }
} //fixed
