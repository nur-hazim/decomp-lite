int check_threshold(double threshold, double *data_array, unsigned long length)
{
  unsigned long i;
  unsigned long j;
  
  if (length == 0) {
    return 0;
  }

  for (i = 1; i < length; i++) {
    for (j = i; j < length; j++) {
      if (data_array[j] - data_array[i - 1] < threshold) { //fixed
        return 1;
      }
    }
  } //fixed
  return 0; //fixed
}
