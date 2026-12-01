void sum_array(int *result, int length, int *array)
{
  int i;
  
  *result = 0;
  for (i = 0; i < length; i++) {
    *result += array[i]; //fixed
  }
} //fixed
