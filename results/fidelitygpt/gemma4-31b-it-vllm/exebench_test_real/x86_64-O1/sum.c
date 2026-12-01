void sum_array(int *total, int length, int *array)
{
  int i;
  
  *total = 0;
  for (i = 0; i < length; i++) {
    *total += array[i];
  }
} //fixed
