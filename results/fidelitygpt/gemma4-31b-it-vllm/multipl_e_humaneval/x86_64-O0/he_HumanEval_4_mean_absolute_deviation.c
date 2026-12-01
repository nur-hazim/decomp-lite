double calculate_mean_absolute_deviation(double *data, unsigned long size)

{
  double sum;
  double mean;
  double absolute_deviation_sum;
  unsigned long i;
  
  if (size == 0) {
    return 0.0;
  }
  
  sum = 0.0;
  for (i = 0; i < size; i++) {
    sum += data[i]; //fixed
  }
  
  mean = sum / (double)size;
  absolute_deviation_sum = 0.0;
  for (i = 0; i < size; i++) {
    absolute_deviation_sum += fabs(data[i] - mean); //fixed
  }
  
  return absolute_deviation_sum / (double)size; //fixed
}
