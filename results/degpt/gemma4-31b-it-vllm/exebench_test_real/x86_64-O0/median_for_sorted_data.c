undefined8 calculate_median(long data_array, int array_size, double *result)
{
  // Case 1: If the index/size is 0, set the result to 0.0
  if (array_size == 0) {
    *result = 0.0;
  }
  // Case 2: If the index/size is odd, return the middle element of the double array
  else if (array_size % 2 != 0) {
    *result = *(double *)(data_array + (long)(array_size / 2) * 8);
  }
  // Case 3: If the index/size is even, return the average of the two middle elements
  else {
    *result = (*(double *)(data_array + (long)(array_size / 2) * 8) +
               *(double *)(data_array + (long)(array_size / 2 - 1) * 8)) / divisor_2_0;
  }
  return 0;
}
