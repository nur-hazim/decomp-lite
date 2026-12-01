void fill_buffer_with_indices(long element_count)
{
  void *buffer;
  long index;

  // Return immediately if the input parameter is zero
  if (element_count == 0) return;

  // Allocate memory for an array of longs (8 bytes per element)
  buffer = malloc(element_count * 8);
  
  // Check if memory allocation was successful
  if (buffer != (void *)0) {
    // Iterate from param_1 up to 3 * param_1, incrementing by 2
    for (index = element_count; index < element_count * 3; index += 2) {
      // Calculate offset and store the current index value into the allocated buffer
      *(long *)((long)buffer + index * 4 - element_count * 4) = index; 
    }
  }
}
