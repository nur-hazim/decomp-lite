int check_threshold(double threshold, double *data_array, unsigned long length)
{
  unsigned long i;
  unsigned long j;

  if (length != 0) {
    for (i = 1; i < length; i++) { //fixed I3
      for (j = i; j < length; j++) { //fixed I3
        if ((data_array[i - 1] - data_array[j]) < threshold) { //fixed I1, I2, I4
          return 1;
        }
      }
    }
  }
  return 0;
} //fixed I5
