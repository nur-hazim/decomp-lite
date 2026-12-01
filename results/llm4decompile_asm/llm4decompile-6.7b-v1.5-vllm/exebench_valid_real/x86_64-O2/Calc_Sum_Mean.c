void
sum_and_average(double *array, double *sum, double *average)
{
  int i;

  *sum = 0.0;
  for (i = 0; i < 100; i++)
    *sum += array[i];
  *average = *sum / 100;
}
