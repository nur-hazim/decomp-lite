\*
undefined1 [16] normalize_min_max(double *input_array, ulong array_size)
{
  double min, max;
  double *normalized_array;
  undefined1 output_struct [16];

  // Handle empty input array
  if (array_size == 0) {
    output_struct._0_8_ = (void *)0x0;
    output_struct._8_8_ = 0;
    return output_struct;
  }

  // Find the minimum and maximum values in the input array
  min = max = *input_array;
  for (ulong i = 1; i < array_size; i++) {
    if (input_array[i] < min) min = input_array[i];
    if (input_array[i] > max) max = input_array[i];
  }

  // Calculate the range and allocate memory for the normalized array
  double range = max - min;
  normalized_array = (double *)calloc(array_size * 8, 1);

  // Perform Min-Max normalization if allocation succeeded and range is non-zero
  if (normalized_array != (void *)0x0 && range != 0.0) {
    for (ulong i = 0; i < array_size; i++) {
      normalized_array[i] = (input_array[i] - min) / range;
    }
    // Store pointer to result array and the element count
    output_struct._0_8_ = (void *)normalized_array;
    output_struct._8_8_ = array_size;
    return output_struct;
  }

  // Return result (either null or array of zeros if range was 0)
  output_struct._0_8_ = (void *)normalized_array;
  output_struct._8_8_ = array_size;
  return output_struct;
}
*\ 
 

undefined1 [16] normalize_min_max(double *input_array, ulong array_size)
{
  double min, max;
  double *normalized_array;
  undefined1 output_struct [16];

  if (array_size == 0) {
    output_struct._0_8_ = (void *)0x0;
    output_struct._8_8_ = 0;
    return output_struct;
  }

  min = max = *input_array;
  for (ulong i = 1; i < array_size; i++) {
    if (input_array[i] < min) min = input_array[i];
    if (input_array[i] > max) max = input_array[i];
  }

  double range = max - min;
  normalized_array = (double *)calloc(array_size * 8, 1);

  if (normalized_array != (void *)0x0 && range != 0.0) {
    for (ulong i = 0; i < array_size; i++) {
      normalized_array[i] = (input_array[i] - min) / range;
    }
    output_struct._0_8_ = (void *)normalized_array;
    output_struct._8_8_ = array_size;
    return output_struct;
  }

  output_struct._0_8_ = (void *)normalized_array;
  output_struct._8_8_ = array_size;
  return output_struct;
}
