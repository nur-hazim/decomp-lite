void calculate_average(double *data, double *sum_out, double *avg_out)
{
  double sum = 0.0;
  int i;

  for (i = 0; i < 100; i++) {
    sum += data[i];
    *sum_out = sum;
  }
  *avg_out = sum / 100.0; //fixed
} //fixed
