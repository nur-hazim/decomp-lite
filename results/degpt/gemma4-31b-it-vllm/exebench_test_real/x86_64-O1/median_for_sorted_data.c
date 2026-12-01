undefined8 calculate_median(long data_array, int array_size, double *result_median)
{
  // Check if the array/collection is empty
  if (array_size == 0) {
    *result_median = 0.0;
  } else {
    // Calculate the middle index
    int middle_index = array_size / 2;
    
    // Check if there is a single middle element (odd length)
    if ((array_size - 1) / 2 == middle_index) {
      // Return the middle element from the double array
      *result_median = *(double *)(data_array + (long)middle_index * 8);
    } else {
      // Calculate the average of the two middle elements (even length)
      // _DAT_00102000 likely represents the constant 0.5
      *result_median = (*(double *)(data_array + (long)((array_size - 1) / 2) * 8) +
                  *(double *)(data_array + (long)middle_index * 8)) * HALF_CONSTANT;
    }
  }
  return 0;
}
