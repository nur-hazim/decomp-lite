void calculate_average(double *data_array, double *sum, double *average)
{
  int i;
  
  *sum = 0.0;
  for (i = 0; i < 100; i++) {
    *sum += data_array[i]; //fixed
  }
  *average = *sum / 100.0; //fixed
} //fixed
