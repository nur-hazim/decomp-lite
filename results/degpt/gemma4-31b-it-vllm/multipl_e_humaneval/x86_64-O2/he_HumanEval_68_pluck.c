\*
undefined1 [16] find_min_even(long param_1, ulong length)
{
  ulong min_even_value;
  ulong min_even_index;
  bool is_even_found = false;
  undefined1 result_struct [16];

  // Return zero if the input array length is 0
  if (length == 0) {
    return ZEXT816(0);
  }

  // Iterate through the array of 64-bit integers
  for (ulong index = 0; index < length; index++) {
    ulong current_value = *(ulong *)(array + index * 8);
    
    // Check if the value is even (least significant bit is 0)
    if ((current_value & 1) == 0) {
      // Update minimum value and its index if it's the first even number found or smaller than current min
      if (!is_even_found || current_value < min_even_value) {
        min_even_value = current_value;
        min_even_index = index;
      }
      is_even_found = true;
    }
  }

  // If at least one even number was found, allocate memory to return the result
  if (is_even_found) {
    ulong *output_buffer = malloc(0x10);
    if (output_buffer != (ulong *)0x0) {
      output_buffer[0] = min_even_value; // Store the minimum even value
      output_buffer[1] = min_even_index; // Store the index of the minimum even value
      
      // Pack the result pointer and a status/size flag into the return structure
      *(ulong *)(&result_struct[8]) = 2; 
      *(ulong *)result_struct = (ulong)output_buffer;
      return result_struct;
    }
  }

  // Return zero if no even numbers were found or allocation failed
  return ZEXT816(0);
}
*\ 
 

undefined1 [16] find_min_even(long array, ulong length)
{
  ulong min_even_value;
  ulong min_even_index;
  bool is_even_found = false;
  undefined1 result_struct [16];

  if (length == 0) {
    return ZEXT816(0);
  }

  for (ulong index = 0; index < length; index++) {
    ulong current_value = *(ulong *)(array + index * 8);
    if ((current_value & 1) == 0) {
      if (!is_even_found || current_value < min_even_value) {
        min_even_value = current_value;
        min_even_index = index;
      }
      is_even_found = true;
    }
  }

  if (is_even_found) {
    ulong *output_buffer = malloc(0x10);
    if (output_buffer != (ulong *)0x0) {
      output_buffer[0] = min_even_value;
      output_buffer[1] = min_even_index;
      *(ulong *)(&result_struct[8]) = 2; // Maintaining the structure of auVar6._8_8_
      *(ulong *)result_struct = (ulong)output_buffer;
      return result_struct;
    }
  }

  return ZEXT816(0);
}
