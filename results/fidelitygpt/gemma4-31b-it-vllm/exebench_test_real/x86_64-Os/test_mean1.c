void calculate_means(double *means, double *data, int count)
{
  long i;
  double sum_x = 0.0;
  double sum_y = 0.0;
  
  for (i = 0; i < count * 2; i = i + 2) {
    sum_x = sum_x + data[i]; //fixed
    sum_y = sum_y + data[i + 1]; //fixed
  }
  means[0] = sum_x / (double)count;
  means[1] = sum_y / (double)count;
} //fixed
