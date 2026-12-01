\*
undefined1 [16] calculate_absolute_differences(long param_1, long param_2, long param_3)
{
  void *result_array;
  undefined1 return_struct [16];
  long index;

  // Allocate memory for an array of longs based on the count provided in param_2
  result_array = malloc(element_count * 8);
  
  // Ensure allocation succeeded and the count is non-zero
  if (result_array != (void *)0x0 && element_count != 0) {
    for (index = 0; index < element_count; index++) {
      // Calculate the difference between elements of the two input arrays (param_1 and param_3)
      long difference = *(long *)(array_a + index * 8) - *(long *)(array_b + index * 8);
      
      // Store the absolute value of the difference in the newly allocated array
      *(long *)((long)result_array + index * 8) = (difference < 0) ? -difference : difference;
    }
  }

  // Pack the pointer to the result array and the element count into a return structure
  return_struct._0_8_ = result_array;
  return_struct._8_8_ = element_count;
  
  return return_struct;
}
*\ 
 

undefined1 [16] calculate_absolute_differences(long array_a, long element_count, long array_b)
{
  void *result_array;
  undefined1 return_struct [16];
  long index;

  result_array = malloc(element_count * 8);
  if (result_array != (void *)0x0 && element_count != 0) {
    for (index = 0; index < element_count; index++) {
      long difference = *(long *)(array_a + index * 8) - *(long *)(array_b + index * 8);
      *(long *)((long)result_array + index * 8) = (difference < 0) ? -difference : difference;
    }
  }

  return_struct._0_8_ = result_array;
  return_struct._8_8_ = element_count;
  return return_struct;
}
