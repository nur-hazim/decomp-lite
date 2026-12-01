\*
undefined1 [16] process_array_elements(long param_1, ulong array_size)
{
  undefined1 result_struct [16];

  // Check if the input size is greater than 1 to ensure there is data to process
  if (array_size > 1) {
    // Allocate memory for an array of longs based on the adjusted size (param_2 - 1)
    void *processed_data = malloc((array_size - 1) * 8);
    if (processed_data) {
      // Iterate through the input array starting from the second element
      for (ulong i = 1; i < array_size; i++) {
        // Multiply the element value by its index and store it in the new array
        ((long *)processed_data)[i - 1] = ((long *)input_array)[i] * i;
      }
      // Store the pointer to the allocated memory in the first 8 bytes of the return structure
      result_struct._0_8_ = processed_data;
      // Store the count of elements in the next 8 bytes of the return structure
      result_struct._8_8_ = array_size - 1;
      return result_struct;
    }
  }
  // Return a zeroed-out structure if conditions are not met or allocation fails
  return ZEXT816(0);
}
*\ 
 

undefined1 [16] process_array_elements(long input_array, ulong array_size)
{
  undefined1 result_struct [16];

  if (array_size > 1) {
    void *processed_data = malloc((array_size - 1) * 8);
    if (processed_data) {
      for (ulong i = 1; i < array_size; i++) {
        ((long *)processed_data)[i - 1] = ((long *)input_array)[i] * i;
      }
      result_struct._0_8_ = processed_data;
      result_struct._8_8_ = array_size - 1;
      return result_struct;
    }
  }
  return ZEXT816(0);
}
