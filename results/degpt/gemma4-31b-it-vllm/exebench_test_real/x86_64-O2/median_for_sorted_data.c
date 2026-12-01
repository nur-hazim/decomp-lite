undefined8 calculate_median(long data_array, int array_size, double *median_result)
{
  // Check if the array/list is empty
  if (array_size == 0) {
    *median_result = 0.0; // Return 0.0 if no elements exist
  } else {
    // Calculate indices for the middle element(s)
    int mid_index_low = (array_size - 1) / 2;
    int mid_index_high = array_size / 2;
    
    // Retrieve the value at the first middle index
    double median_value = *(double *)(data_array + (long)mid_index_low * 8);

    // If the number of elements is even, average the two middle elements
    if (mid_index_low != mid_index_high) {
      // Sum the two middle values and multiply by 0.5 (stored at _DAT_00102000)
      median_value = (median_value + *(double *)(data_array + (long)mid_index_high * 8)) * half_constant;
    }
    
    // Store the calculated median in the output parameter
    *median_result = median_value;
  }
  return 0;
}
