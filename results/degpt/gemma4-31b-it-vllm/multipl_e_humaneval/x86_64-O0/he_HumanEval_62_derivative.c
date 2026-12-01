\*
undefined1 [16] calculate_weighted_sums(long param_1, ulong array_size)
{
  undefined1 result_struct [16]; // Structure to hold the resulting pointer and length
  void *output_buffer;

  // Check if the input size is too small to process
  if (array_size < 2) {
    output_buffer = (void *)0x0;
    result_struct._8_8_ = 0; // Set length to 0
  }
  else {
    // Allocate memory for (param_2 - 1) 64-bit integers
    output_buffer = malloc((array_size - 1) * 8);
    if (output_buffer == (void *)0x0) {
      result_struct._8_8_ = 0; // Handle allocation failure
    }
    else {
      // Iterate through the input array starting from the second element
      for (ulong i = 1; i < array_size; i++) {
        // Calculate value: index * value_at_index and store in the new array
        ((ulong *)output_buffer)[i - 1] = i * *(long *)(input_array + i * 8);
      }
      result_struct._8_8_ = array_size - 1; // Set length to number of elements processed
    }
  }
  result_struct._0_8_ = output_buffer; // Store the pointer to the allocated memory in the result structure
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_weighted_sums(long input_array, ulong array_size)
{
  undefined1 result_struct [16];
  void *output_buffer;

  if (array_size < 2) {
    output_buffer = (void *)0x0;
    result_struct._8_8_ = 0;
  }
  else {
    output_buffer = malloc((array_size - 1) * 8);
    if (output_buffer == (void *)0x0) {
      result_struct._8_8_ = 0;
    }
    else {
      for (ulong i = 1; i < array_size; i++) {
        ((ulong *)output_buffer)[i - 1] = i * *(long *)(input_array + i * 8);
      }
      result_struct._8_8_ = array_size - 1;
    }
  }
  result_struct._0_8_ = output_buffer;
  return result_struct;
}
