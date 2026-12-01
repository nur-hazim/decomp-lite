void calculate_mean(double *means, double *data, int count)
{
  int i;
  double sum_x = 0.0;
  double sum_y = 0.0;

  if (count < 1) {
    sum_x = 0.0;
    sum_y = 0.0;
  }
  else {
    for (i = 0; i < count; i++) {
      sum_x = sum_x + data[2 * i]; //fixed
      sum_y = sum_y + data[2 * i + 1]; //fixed
    }
  }
  means[0] = sum_x / (double)count;
  means[1] = sum_y / (double)count;
} //fixed
