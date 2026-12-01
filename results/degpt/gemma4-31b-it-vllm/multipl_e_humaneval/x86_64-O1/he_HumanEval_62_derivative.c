\*
undefined1 [16] process_array_products(long param_1, ulong array_size)
{
  undefined1 result_struct [16]; // Return structure to hold pointer and size
  void *output_buffer = (void *)0x0;
  long element_count = 0;

  // Check if the input size is sufficient to process
  if (array_size >= 2) {
    element_count = array_size - 1; // Calculate number of elements to allocate
    output_buffer = malloc(element_count * 8); // Allocate memory for an array of 64-bit integers
    
    if (output_buffer != (void *)0x0) {
      // Iterate through the input array starting from the second element
      for (ulong index = 1; index < array_size; index++) {
        // Store the product of the index and the value at that index in the new array
        ((ulong *)output_buffer)[index - 1] = index * ((long *)input_array)[index];
      }
    } else {
      element_count = 0; // Reset size if memory allocation failed
    }
  }

  // Pack the allocated pointer and the element count into the return structure
  result_struct._0_8_ = output_buffer; // Store pointer in the first 8 bytes
  result_struct._8_8_ = element_count;  // Store size in the next 8 bytes
  return result_struct;
}
*\ 
 

undefined1 [16] process_array_products(long input_array, ulong array_size)
{
  undefined1 result_struct [16];
  void *output_buffer = (void *)0x0;
  long element_count = 0;

  if (array_size >= 2) {
    element_count = array_size - 1;
    output_buffer = malloc(element_count * 8);
    if (output_buffer != (void *)0x0) {
      for (ulong index = 1; index < array_size; index++) {
        ((ulong *)output_buffer)[index - 1] = index * ((long *)input_array)[index];
      }
    } else {
      element_count = 0;
    }
  }

  result_struct._0_8_ = output_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
