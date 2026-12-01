uint * analyze_array_extrema(uint *result_struct, long *data_array, ulong array_size)
{
  long min_val;
  long max_val;
  long current_val;
  bool is_monotonic;
  uint status_flag;

  // Check if the input array has fewer than 2 elements
  if (array_size < 2) {
    status_flag = 0;
    current_val = 0;
  }
  else {
    long *end = data_array + array_size; // Calculate end pointer of the array
    min_val = *data_array;              // Initialize min/max tracking
    max_val = 0;
    is_monotonic = false;

    // Iterate through the array to find specific extrema or patterns
    while (++data_array != end) {
      current_val = *data_array;
      if (current_val > min_val) {
        // Update state based on value comparisons
        is_monotonic = (bool)(is_monotonic ^ 1U | current_val < max_val);
        if (!is_monotonic) break;
        max_val = current_val;
        if (++data_array == end) break;
      } else if (current_val < min_val) {
        max_val = min_val;
        min_val = current_val;
      }
    }
    // Determine status flag based on the final state of bVar2
    status_flag = -(uint)is_monotonic & 2;
    current_val = is_monotonic ? current_val : 0;
  }

  // Store results into the output structure (param_1)
  *result_struct = status_flag;
  *(long *)(result_struct + 2) = current_val;
  
  // Zero out remaining fields of the structure
  result_struct[4] = 0;
  result_struct[5] = 0;
  result_struct[6] = 0;
  result_struct[7] = 0;
  result_struct[8] = 0;
  result_struct[9] = 0;
  
  // Clear the function pointer or trailing data at offset 10
  *(undefined1 (*) [16])(result_struct + 10) = (undefined1 [16])0x0;
  
  return result_struct;
}
