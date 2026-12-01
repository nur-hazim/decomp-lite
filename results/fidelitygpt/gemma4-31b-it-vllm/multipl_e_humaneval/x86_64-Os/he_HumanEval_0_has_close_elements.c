double check_threshold(double threshold, double *data_array, long length)

{
  long i;
  long j;
  double diff;
  
  for (i = 0; i < length; i++) {
    for (j = i + 1; j < length; j++) {
      diff = data_array[i] - data_array[j];
      if (fabs(diff) < threshold) {
        return (double)i;
      }
    }
  }
  return 0.0;
} //fixed
