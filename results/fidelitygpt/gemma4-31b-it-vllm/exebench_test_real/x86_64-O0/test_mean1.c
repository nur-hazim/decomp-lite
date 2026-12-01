void calculate_average(double *averages, double *data, int count)
{
  int i;
  double sum_x = 0.0;
  double sum_y = 0.0;
  
  for (i = 0; i < count * 2; i = i + 2) {
    sum_x = data[i] + sum_x; //fixed
    sum_y = data[i + 1] + sum_y; //fixed
  }
  averages[0] = sum_x / (double)count;
  averages[1] = sum_y / (double)count; //fixed
} //fixed
