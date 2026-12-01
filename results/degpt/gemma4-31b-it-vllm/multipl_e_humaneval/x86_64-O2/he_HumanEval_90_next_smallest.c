uint * analyze_array_extrema(uint *result_struct, long *data_array, ulong array_length)
{
  long min_val;
  long max_val;
  long current_val;
  bool is_valid_pattern;
  uint status_code;

  // Check if the input array has fewer than 2 elements
  if (array_length < 2) {
    status_code = 0;
    current_val = 0;
  }
  else {
    long *array_end = data_array + array_length; // Calculate end pointer of the array
    min_val = *data_array;              // Initialize first tracking value
    max_val = 0;                    // Initialize second tracking value
    is_valid_pattern = false;                // State flag

    // Iterate through the array to find specific extrema/patterns
    while (++data_array != array_end) {
      current_val = *data_array;
      if (current_val > min_val) {
        // Update state flag based on current value and previous tracking value
        is_valid_pattern = (bool)(is_valid_pattern ^ 1U | current_val < max_val);
        if (!is_valid_pattern) break;
        max_val = current_val;
        if (++data_array == array_end) break;
      } else if (current_val < min_val) {
        // Swap tracking values when a smaller element is encountered
        max_val = min_val;
        min_val = current_val;
      }
    }
    // Determine result code based on the final state of the flag
    status_code = -(uint)is_valid_pattern & 2;
    current_val = is_valid_pattern ? current_val : 0;
  }

  // Populate the output structure (param_1)
  *result_struct = status_code;                      // Set status/type field
  *(long *)(result_struct + 2) = current_val;        // Store the resulting value
  result_struct[4] = 0;                        // Clear subsequent fields
  result_struct[5] = 0;
  result_struct[6] = 0;
  result_struct[7] = 0;
  result_struct[8] = 0;
  result_struct[9] = 0;
  // Zero out the memory at the offset indicated by the function pointer
  *(undefined1 (*) [16])(result_struct + 10) = (undefined1 [16])0x0;
  
  return result_struct;
}
