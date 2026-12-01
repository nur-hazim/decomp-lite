\*
undefined1 [16] find_min_even(long param_1, ulong length)
{
  ulong min_even_value;
  ulong min_even_index;
  bool is_even_found = false;
  undefined1 result_struct [16];

  // Check if the input array length is zero
  if (length == 0) {
    return ZEXT816(0);
  }

  // Iterate through the array to find the minimum even value
  for (ulong i = 0; i < length; i++) {
    // Load 64-bit value from the array at current index
    ulong current_value = *(ulong *)(array + i * 8);
    
    // Check if the value is even (least significant bit is 0)
    if ((current_value & 1) == 0) {
      // Update minimum value and index if it's the first even number found or smaller than current min
      if (!is_even_found || current_value < min_even_value) {
        min_even_value = current_value;
        min_even_index = i;
      }
      is_even_found = true;
    }
  }

  // If at least one even number was found, allocate memory for the result
  if (is_even_found) {
    ulong *result_data = malloc(0x10); // Allocate 16 bytes to store min_val and min_idx
    if (result_data != (ulong *)0x0) {
      result_data[0] = min_even_value;
      result_data[1] = min_even_index;
      
      // Pack the result pointer and a status/count flag into the return structure
      *(ulong *)&result_struct[8] = 2; // Maintaining the original structure's offset
      *(ulong *)result_struct = (ulong)result_data;
      return result_struct;
    }
  }

  // Return zero/null if no even numbers were found or allocation failed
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

  for (ulong i = 0; i < length; i++) {
    ulong current_value = *(ulong *)(array + i * 8);
    if ((current_value & 1) == 0) {
      if (!is_even_found || current_value < min_even_value) {
        min_even_value = current_value;
        min_even_index = i;
      }
      is_even_found = true;
    }
  }

  if (is_even_found) {
    ulong *result_data = malloc(0x10);
    if (result_data != (ulong *)0x0) {
      result_data[0] = min_even_value;
      result_data[1] = min_even_index;
      *(ulong *)&result_struct[8] = 2; // Maintaining the original structure's offset
      *(ulong *)result_struct = (ulong)result_data;
      return result_struct;
    }
  }

  return ZEXT816(0);
}
