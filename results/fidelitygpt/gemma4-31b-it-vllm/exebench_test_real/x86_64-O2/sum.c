void calculate_sum(int *result, int count, int *array)
{
  int sum;
  int i;

  *result = 0;
  if (count > 0) {
    sum = 0;
    for (i = 0; i < count; i++) {
      sum = sum + array[i];
    }
    *result = sum;
  }
} //fixed
