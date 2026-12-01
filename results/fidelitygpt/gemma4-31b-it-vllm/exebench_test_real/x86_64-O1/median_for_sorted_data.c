double calculate_median(double *data, int size, double *result)
{
  double median;
  
  median = 0.0;
  if (size != 0) {
    int mid_index = (size - 1) / 2;
    if (mid_index == size / 2) {
      median = data[mid_index]; //fixed
    }
    else {
      median = (data[mid_index] + data[size / 2]) * 0.5; //fixed
    }
  }
  *result = median;
  return 0; //fixed
}
