void calculate_average(double *data_array, double *sum_out, double *avg_out)
{
  double sum = 0.0;
  for (int i = 0; i < 100; i++) {
    sum += data_array[i];
  }
  *sum_out = sum;
  *avg_out = sum / 100.0;
} //fixed
