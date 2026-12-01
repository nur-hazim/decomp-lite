void calculate_sum(int *result, int count, int *array)
{
  int sum;
  
  *result = 0;
  if (count > 0) {
    sum = 0;
    for (int i = 0; i < count; i++) {
      sum = sum + array[i];
    }
    *result = sum;
  }
} //fixed
