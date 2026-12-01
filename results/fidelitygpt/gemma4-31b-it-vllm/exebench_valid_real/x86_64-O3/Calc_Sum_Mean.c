void calculate_average(double *data, double *sum, double *average)
{
  double total = 0.0;
  int i;

  for (i = 0; i < 100; i++) {
    total += data[i];
  }
  *sum = total;
  *average = total / 100.0; //fixed
} //fixed
