\*
undefined1 [16] calculate_split_values(long param_1, long param_2, long param_3)
{
  undefined1 result_struct [16];
  long *values_array;

  // Ensure param_2 does not exceed param_3
  if (limit < offset) {
    offset = limit;
  }

  // Allocate memory for two long integers (16 bytes)
  values_array = malloc(0x10);
  if (values_array != (long *)0x0) {
    // Store the sum of param_1 and the adjusted param_2
    values_array[0] = base_value + offset;
    // Store the difference between param_3 and the adjusted param_2
    values_array[1] = limit - offset;
  }

  // Pack the pointer to the allocated memory into the return structure
  result_struct._0_8_ = values_array;
  // Set the size or count field to 2
  result_struct._8_8_ = 2;
  
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_split_values(long base_value, long offset, long limit)
{
  undefined1 result_struct [16];
  long *values_array;

  if (limit < offset) {
    offset = limit;
  }

  values_array = malloc(0x10);
  if (values_array != (long *)0x0) {
    values_array[0] = base_value + offset;
    values_array[1] = limit - offset;
  }

  result_struct._0_8_ = values_array;
  result_struct._8_8_ = 2;
  return result_struct;
}
