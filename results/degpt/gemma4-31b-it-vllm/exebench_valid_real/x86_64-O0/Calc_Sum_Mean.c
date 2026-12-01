void calculate_sum_and_average(long data_array, double *out_sum, double *out_average)
{
  double sum = 0.0;
  
  // Iterate through an array of 100 double-precision floats starting at param_1
  for (int i = 0; i < 100; i++) {
    // Access element at offset (i * 8 bytes) and add to running total
    sum += *(double *)(data_array + i * 8);
  }
  
  // Store the calculated total sum in the location pointed to by param_2
  *out_sum = sum;
  
  // Calculate the average/normalized value using a global constant and store in param_3
  *out_average = sum / normalization_factor;
}
