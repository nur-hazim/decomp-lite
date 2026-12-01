\*
undefined1 [16] normalize_array(double *input_array, long array_size)
{
  double min, max;
  undefined1 result_struct [16];

  // Check if the input array is empty or size is invalid
  if (array_size <= 0) {
    return ZEXT816(0);
  }

  // Initialize min and max with the first element of the array
  min = max = input_array[0];
  
  // Find the minimum and maximum values in the input array
  for (long i = 1; i < array_size; i++) {
    double val = input_array[i];
    if (val < min) min = val;
    if (val > max) max = val;
  }

  // Allocate memory for the normalized output array (8 bytes per double)
  result_struct._0_8_ = malloc(array_size * 8);
  if (result_struct._0_8_ != (void *)0x0) {
    double range = max - min;
    
    // Perform Min-Max normalization on each element
    for (long i = 0; i < array_size; i++) {
      double normalized = 0.0;
      // Avoid division by zero if all elements are the same
      if (range != 0.0) {
        normalized = (input_array[i] - min) / range;
      }
      ((double *)result_struct._0_8_)[i] = normalized;
    }
    
    // Store the array size in the return structure
    result_struct._8_8_ = array_size;
    return result_struct;
  }

  // Return null/zero if memory allocation failed
  return ZEXT816(0);
}
*\ 
 

undefined1 [16] normalize_array(double *input_array, long array_size)
{
  double min, max;
  undefined1 result_struct [16];

  if (array_size <= 0) {
    return ZEXT816(0);
  }

  min = max = input_array[0];
  for (long i = 1; i < array_size; i++) {
    double val = input_array[i];
    if (val < min) min = val;
    if (val > max) max = val;
  }

  result_struct._0_8_ = malloc(array_size * 8);
  if (result_struct._0_8_ != (void *)0x0) {
    double range = max - min;
    for (long i = 0; i < array_size; i++) {
      double normalized = 0.0;
      if (range != 0.0) {
        normalized = (input_array[i] - min) / range;
      }
      ((double *)result_struct._0_8_)[i] = normalized;
    }
    result_struct._8_8_ = array_size;
    return result_struct;
  }

  return ZEXT816(0);
}
