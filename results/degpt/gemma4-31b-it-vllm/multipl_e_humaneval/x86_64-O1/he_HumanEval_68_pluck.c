\*
undefined1 [16] find_min_even(long param_1, ulong array_len)
{
  undefined1 result_struct [16];
  ulong *result_data = NULL;
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool is_even_found = false;

  // Check if the input array length is non-zero
  if (array_len != 0) {
    // Iterate through the array of 64-bit integers
    for (ulong idx = 0; idx < array_len; idx++) {
      ulong current_val = *(ulong *)(array_ptr + idx * 8);
      
      // Check if the current value is even (LSB is 0)
      if ((current_val & 1) == 0) {
        // Update minimum value and its index if it's the first even number found or smaller than current min
        if (!is_even_found || current_val < min_even_val) {
          min_even_val = current_val;
          min_even_idx = idx;
        }
        is_even_found = true;
      }
    }

    // If at least one even number was found, allocate memory for the result
    if (is_even_found) {
      result_data = malloc(0x10); // Allocate 16 bytes to store min_val and min_idx
      if (result_data) {
        result_data[0] = min_even_val;
        result_data[1] = min_even_idx;
        result_struct._8_8_ = 2; // Success indicator/status code
      } else {
        result_struct._8_8_ = 0; // Allocation failure
      }
    } else {
      result_struct._8_8_ = 0; // No even numbers found
    }
    
    // Store the pointer to the result in the return structure
    result_struct._0_8_ = result_data;
    return result_struct;
  }

  // Return default empty structure if param_2 is 0
  return ZEXT816(0) << 0x40;
}
*\ 
 

undefined1 [16] find_min_even(long array_ptr, ulong array_len)
{
  undefined1 result_struct [16];
  ulong *result_data = NULL;
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool is_even_found = false;

  if (array_len != 0) {
    for (ulong idx = 0; idx < array_len; idx++) {
      ulong current_val = *(ulong *)(array_ptr + idx * 8);
      if ((current_val & 1) == 0) {
        if (!is_even_found || current_val < min_even_val) {
          min_even_val = current_val;
          min_even_idx = idx;
        }
        is_even_found = true;
      }
    }

    if (is_even_found) {
      result_data = malloc(0x10);
      if (result_data) {
        result_data[0] = min_even_val;
        result_data[1] = min_even_idx;
        result_struct._8_8_ = 2;
      } else {
        result_struct._8_8_ = 0;
      }
    } else {
      result_struct._8_8_ = 0;
    }
    result_struct._0_8_ = result_data;
    return result_struct;
  }

  return ZEXT816(0) << 0x40;
}
