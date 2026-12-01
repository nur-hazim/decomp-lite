\*
undefined1 [16] find_min_even(long param_1, ulong array_len)
{
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool has_even = false;
  undefined1 result_struct [16];

  // Return zeroed result if input array length is 0
  if (array_len == 0) {
    return ZEXT816(0);
  }

  // Iterate through the array of 64-bit integers
  for (ulong i = 0; i < array_len; i++) {
    ulong current_val = *(ulong *)(array_ptr + i * 8);
    
    // Check if the current value is even (LSB is 0)
    if ((current_val & 1) == 0) {
      // Update minimum even value and its corresponding index
      if (!has_even || current_val < min_even_val) {
        min_even_val = current_val;
        min_even_idx = i;
      }
      has_even = true;
    }
  }

  ulong *result_data = NULL;
  undefined8 return_status = 0;

  // If at least one even number was found, allocate memory to store the result
  if (has_even) {
    result_data = malloc(0x10); // Allocate 16 bytes for min_val and min_idx
    if (result_data) {
      result_data[0] = min_even_val;
      result_data[1] = min_even_idx;
      return_status = 2; // Success status indicator
    }
  }

  // Pack the pointer and status into the return structure
  result_struct._0_8_ = result_data;
  result_struct._8_8_ = return_status;
  return result_struct;
}
*\ 
 

undefined1 [16] find_min_even(long array_ptr, ulong array_len)
{
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool has_even = false;
  undefined1 result_struct [16];

  if (array_len == 0) {
    return ZEXT816(0);
  }

  for (ulong i = 0; i < array_len; i++) {
    ulong current_val = *(ulong *)(array_ptr + i * 8);
    if ((current_val & 1) == 0) {
      if (!has_even || current_val < min_even_val) {
        min_even_val = current_val;
        min_even_idx = i;
      }
      has_even = true;
    }
  }

  ulong *result_data = NULL;
  undefined8 return_status = 0;

  if (has_even) {
    result_data = malloc(0x10);
    if (result_data) {
      result_data[0] = min_even_val;
      result_data[1] = min_even_idx;
      return_status = 2;
    }
  }

  result_struct._0_8_ = result_data;
  result_struct._8_8_ = return_status;
  return result_struct;
}
