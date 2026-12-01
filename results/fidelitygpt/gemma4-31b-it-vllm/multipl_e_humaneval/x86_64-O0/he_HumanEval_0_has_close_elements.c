int check_difference(double threshold, double *data_array, unsigned long length)
{
  unsigned long i;
  unsigned long j;

  for (i = 0; i < length; i++) {
    for (j = i + 1; j < length; j++) {
      if ((double)(DAT_00102000 & (unsigned long)(data_array[i] - data_array[j])) < threshold) {
        return 1;
      }
    }
  }
  return 0;
} //fixed
