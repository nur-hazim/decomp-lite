\*
undefined1 [16] normalize_array(double *input_array, ulong array_size)
{
  void *normalized_data = (void *)0x0;
  double min, max;
  undefined1 result_struct [16];

  // Check if the input array is not empty
  if (array_size != 0) {
    // Initialize min and max with the first element of the array
    min = max = *input_array;
    
    // Find the minimum and maximum values in the input array
    for (ulong i = 1; i < array_size; i++) {
      double val = input_array[i];
      if (val < min) min = val;
      if (val > max) max = val;
    }

    // Allocate memory for the normalized output array (8 bytes per double)
    normalized_data = malloc(array_size * 8);
    if (normalized_data != (void *)0x0) {
      // Perform Min-Max normalization on each element
      for (ulong i = 0; i < array_size; i++) {
        double res = 0.0;
        // Avoid division by zero if all elements are the same
        if (max - min != 0.0) {
          res = (input_array[i] - min) / (max - min);
        }
        ((double *)normalized_data)[i] = res;
      }
    } else {
      // Handle memory allocation failure
      array_size = 0;
    }
  }

  // Pack the pointer to the result array and the element count into a return structure
  result_struct._0_8_ = normalized_data;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] normalize_array(double *input_array, ulong array_size)
{
  void *normalized_data = (void *)0x0;
  double min, max;
  undefined1 result_struct [16];

  if (array_size != 0) {
    min = max = *input_array;
    for (ulong i = 1; i < array_size; i++) {
      double val = input_array[i];
      if (val < min) min = val;
      if (val > max) max = val;
    }

    normalized_data = malloc(array_size * 8);
    if (normalized_data != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        double res = 0.0;
        if (max - min != 0.0) {
          res = (input_array[i] - min) / (max - min);
        }
        ((double *)normalized_data)[i] = res;
      }
    } else {
      array_size = 0;
    }
  }

  result_struct._0_8_ = normalized_data;
  result_struct._8_8_ = array_size;
  return result_struct;
}
