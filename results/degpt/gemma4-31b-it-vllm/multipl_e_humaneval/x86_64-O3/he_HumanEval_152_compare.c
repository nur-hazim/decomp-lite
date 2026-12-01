\*
undefined1 [16] calculate_differences(long param_1, ulong element_count, long param_3)
{
  void *result_buffer;
  long byte_offset;
  undefined1 return_struct [16];

  // Allocate memory for the result buffer based on param_2 (size)
  result_buffer = malloc(element_count * 8);
  
  // Ensure allocation succeeded and size is non-zero
  if (result_buffer != (void *)0 && element_count != 0) {
    byte_offset = 0;
    // Process elements in pairs (16-byte increments)
    do {
      // Calculate difference between param_1 and param_3 for the first 8 bytes
      *(long *)((long)result_buffer + byte_offset) = *(long *)(buffer_a + byte_offset) - *(long *)(buffer_b + byte_offset);
      // Calculate difference between param_1 and param_3 for the next 8 bytes
      ((long *)((long)result_buffer + byte_offset))[1] = ((long *)(buffer_a + byte_offset))[1] - ((long *)(buffer_b + byte_offset))[1];
      byte_offset = byte_offset + 0x10;
    } while (byte_offset != (long)((element_count >> 1) * 0x10));

    // Handle the remaining element if param_2 is odd
    if (element_count & 1) {
      ulong offset = element_count & 0xfffffffffffffffe;
      long diff = *(long *)(buffer_a + offset * 8) - *(long *)(buffer_b + offset * 8);
      // Store the absolute value of the difference for the final element
      *(long *)((long)result_buffer + offset * 8) = (diff < 0) ? -diff : diff;
    }
  }

  // Pack the allocated pointer and the size into a return structure/array
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = element_count;
  return return_struct;
}
*\ 
 

undefined1 [16] calculate_differences(long buffer_a, ulong element_count, long buffer_b)
{
  void *result_buffer;
  long byte_offset;
  undefined1 return_struct [16];

  result_buffer = malloc(element_count * 8);
  if (result_buffer != (void *)0 && element_count != 0) {
    byte_offset = 0;
    do {
      *(long *)((long)result_buffer + byte_offset) = *(long *)(buffer_a + byte_offset) - *(long *)(buffer_b + byte_offset);
      ((long *)((long)result_buffer + byte_offset))[1] = ((long *)(buffer_a + byte_offset))[1] - ((long *)(buffer_b + byte_offset))[1];
      byte_offset = byte_offset + 0x10;
    } while (byte_offset != (long)((element_count >> 1) * 0x10));

    if (element_count & 1) {
      ulong offset = element_count & 0xfffffffffffffffe;
      long diff = *(long *)(buffer_a + offset * 8) - *(long *)(buffer_b + offset * 8);
      *(long *)((long)result_buffer + offset * 8) = (diff < 0) ? -diff : diff;
    }
  }

  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = element_count;
  return return_struct;
}
