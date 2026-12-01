void calculate_sum(int *result, int count, int *data)
{
  int sum;
  int i;

  sum = 0;
  for (i = 0; i < count; i++) {
    sum += data[i];
  }
  *result = sum;
} //fixed
