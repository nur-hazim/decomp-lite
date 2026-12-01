\*
undefined1 [16] process_array_elements(long param_1, ulong array_size)
{
  undefined1 result_struct [16]; // Return structure to hold pointer and size
  void *allocated_buffer = NULL;    // Pointer for dynamically allocated array
  long element_count = 0;         // Variable to store the count of elements

  // Check if the input size is greater than 1 to justify allocation
  if (array_size > 1) {
    element_count = array_size - 1; // Calculate number of elements to process (excluding first)
    allocated_buffer = malloc(element_count * 8); // Allocate memory for an array of 64-bit integers
    
    if (allocated_buffer) {
      // Iterate through the input array starting from the second element
      for (ulong index = 1; index < array_size; index++) {
        // Multiply the value at the current index by the index itself and store in new array
        ((ulong *)allocated_buffer)[index - 1] = *(long *)(input_array + index * 8) * index;
      }
    } else {
      element_count = 0; // Reset size to 0 if malloc fails
    }
  }

  // Pack the allocated pointer and the element count into the return structure
  result_struct._0_8_ = allocated_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] process_array_elements(long input_array, ulong array_size)
{
  undefined1 result_struct [16];
  void *allocated_buffer = NULL;
  long element_count = 0;

  if (array_size > 1) {
    element_count = array_size - 1;
    allocated_buffer = malloc(element_count * 8);
    if (allocated_buffer) {
      for (ulong index = 1; index < array_size; index++) {
        ((ulong *)allocated_buffer)[index - 1] = *(long *)(input_array + index * 8) * index;
      }
    } else {
      element_count = 0;
    }
  }

  result_struct._0_8_ = allocated_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
