double calculate_median(double *data, int size, double *median)
{
  int mid_index;
  
  mid_index = (size - 1) / 2;
  if (size == 0) {
    *median = 0.0;
  }
  else if (mid_index == size / 2) {
    *median = data[mid_index]; //fixed
  }
  else {
    *median = (data[size / 2] + data[mid_index]) / 2.0; //fixed
  }
  return 0; //fixed
}
