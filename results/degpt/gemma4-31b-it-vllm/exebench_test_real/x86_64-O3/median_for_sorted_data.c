undefined8 calculate_median(long data_array, int element_count, double *result_median)
{
  // Check if the input size/count is zero
  if (element_count == 0) {
    *result_median = 0.0; // Return 0.0 if no elements exist
  } else {
    // Calculate indices for the middle element(s)
    int mid_low_idx = (element_count - 1) / 2;
    int mid_high_idx = element_count / 2;
    
    // Retrieve the value at the first middle index from the array
    double median_value = *(double *)(data_array + (long)mid_low_idx * 8);

    // If the count is even, average the two middle elements
    if (mid_low_idx != mid_high_idx) {
      // Add the second middle element and multiply by 0.5 (stored at _DAT_00102000)
      median_value = (median_value + *(double *)(data_array + (long)mid_high_idx * 8)) * half_constant;
    }
    
    // Store the calculated median/middle value in the output pointer
    *result_median = median_value;
  }
  return 0;
}
