\*
undefined1 [16] find_min_even(long param_1, ulong data_len)
{
  undefined1 result_struct [16];
  ulong *result_data = 0;
  undefined8 result_count = 0;
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool is_found = false;

  // Iterate through the array of 64-bit values
  for (ulong index = 0; data_len != 0 && index < data_len; index++) {
    // Access element at index i (8 bytes per element)
    ulong current_val = *(ulong *)(data_ptr + index * 8);
    
    // Check if value is even and is the smallest even value found so far
    if ((current_val & 1) == 0 && (!is_found || current_val < min_even_val)) {
      min_even_val = current_val;
      min_even_idx = index;
      is_found = true;
    }
  }

  // If an even number was found, allocate memory to store the result
  if (is_found) {
    result_data = malloc(0x10); // Allocate 16 bytes
    if (result_data) {
      result_data[0] = min_even_val; // Store the minimum even value
      result_data[1] = min_even_idx; // Store the index of that value
      result_count = 2;           // Set status/count to 2
    }
  }

  // Pack the pointer and status into the return structure
  result_struct._0_8_ = result_data;
  result_struct._8_8_ = result_count;
  return result_struct;
}
*\ 
 

undefined1 [16] find_min_even(long data_ptr, ulong data_len)
{
  undefined1 result_struct [16];
  ulong *result_data = 0;
  undefined8 result_count = 0;
  ulong min_even_val = 0;
  ulong min_even_idx = 0;
  bool is_found = false;

  for (ulong index = 0; data_len != 0 && index < data_len; index++) {
    ulong current_val = *(ulong *)(data_ptr + index * 8);
    if ((current_val & 1) == 0 && (!is_found || current_val < min_even_val)) {
      min_even_val = current_val;
      min_even_idx = index;
      is_found = true;
    }
  }

  if (is_found) {
    result_data = malloc(0x10);
    if (result_data) {
      result_data[0] = min_even_val;
      result_data[1] = min_even_idx;
      result_count = 2;
    }
  }

  result_struct._0_8_ = result_data;
  result_struct._8_8_ = result_count;
  return result_struct;
}
