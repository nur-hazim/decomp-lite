\*
undefined1 [16] increment_array(long param_1, long param_2)
{
  void *dest_array;
  undefined1 result_struct [16];

  // Allocate memory for an array of longs based on the count provided in param_2
  dest_array = malloc(element_count * 8);

  // Check if allocation was successful and the count is non-zero
  if (dest_array != (void *)0x0 && element_count != 0) {
    // Iterate through the source array, increment each value by 1, and store in the new array
    for (long i = 0; i < element_count; i++) {
      *(long *)((long)dest_array + i * 8) = *(long *)(src_array + i * 8) + 1;
    }
  } else if (dest_array == (void *)0x0) {
    // Handle allocation failure by resetting the count to 0
    element_count = 0;
  }

  // Pack the pointer to the new array and the element count into a return structure/buffer
  result_struct._0_8_ = dest_array;
  result_struct._8_8_ = element_count;
  
  return result_struct;
}
*\ 
 

undefined1 [16] increment_array(long src_array, long element_count)
{
  void *dest_array;
  undefined1 result_struct [16];

  dest_array = malloc(element_count * 8);
  if (dest_array != (void *)0x0 && element_count != 0) {
    for (long i = 0; i < element_count; i++) {
      *(long *)((long)dest_array + i * 8) = *(long *)(src_array + i * 8) + 1;
    }
  } else if (dest_array == (void *)0x0) {
    element_count = 0;
  }

  result_struct._0_8_ = dest_array;
  result_struct._8_8_ = element_count;
  return result_struct;
}
