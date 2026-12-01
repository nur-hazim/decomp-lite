\*
undefined1 [16] normalize_array(double *input_array, long array_size)
{
  double min, max;
  void *normalized_data;
  undefined1 result_struct [16];

  // Check if the input array is not empty
  if (array_size != 0) {
    // Initialize min and max with the first element of the array
    min = *input_array;
    max = *input_array;
    
    // Find the minimum and maximum values in the input array
    for (long i = 1; i < array_size; i++) {
      if (input_array[i] < min) min = input_array[i];
      if (input_array[i] > max) max = input_array[i];
    }

    // Allocate memory for the normalized array (8 bytes per double)
    normalized_data = malloc(array_size * 8);
    if (normalized_data != (void *)0x0) {
      // Perform Min-Max normalization on each element
      for (long i = 0; i < array_size; i++) {
        double val = 0.0;
        // Avoid division by zero if all elements are the same
        if (max - min != 0.0) {
          val = (input_array[i] - min) / (max - min);
        }
        ((double *)normalized_data)[i] = val;
      }
      // Pack the pointer to the new array and the element count into the return structure
      result_struct._0_8_ = normalized_data;
      result_struct._8_8_ = array_size;
      return result_struct;
    }
  }

  // Return null/zero if input was empty or memory allocation failed
  result_struct._0_8_ = (void *)0x0;
  result_struct._8_8_ = 0;
  return result_struct;
}
*\ 
 

undefined1 [16] normalize_array(double *input_array, long array_size)
{
  double min, max;
  void *normalized_data;
  undefined1 result_struct [16];

  if (array_size != 0) {
    min = *input_array;
    max = *input_array;
    for (long i = 1; i < array_size; i++) {
      if (input_array[i] < min) min = input_array[i];
      if (input_array[i] > max) max = input_array[i];
    }

    normalized_data = malloc(array_size * 8);
    if (normalized_data != (void *)0x0) {
      for (long i = 0; i < array_size; i++) {
        double val = 0.0;
        if (max - min != 0.0) {
          val = (input_array[i] - min) / (max - min);
        }
        ((double *)normalized_data)[i] = val;
      }
      result_struct._0_8_ = normalized_data;
      result_struct._8_8_ = array_size;
      return result_struct;
    }
  }

  result_struct._0_8_ = (void *)0x0;
  result_struct._8_8_ = 0;
  return result_struct;
}
