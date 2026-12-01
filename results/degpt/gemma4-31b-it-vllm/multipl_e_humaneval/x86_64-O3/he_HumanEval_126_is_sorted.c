undefined8 validate_buffer_ranges(long base_address, ulong element_count)
{
  ulong index;

  // Check if the loop range is valid (param_2 must be greater than 1)
  if (element_count > 1) {
    // Iterate from 2 up to the value of param_2
    for (index = 2; index <= element_count; index++) {
      // Access value from the first array/buffer (offset by -0x10)
      long current_val = *(long *)(base_address - 0x10 + index * 8);
      
      // Compare current value against values in second (-8) and third (0) buffers
      // Break loop if first value is greater than second, or equal to third
      if (current_val > *(long *)(base_address - 8 + index * 8) || current_val == *(long *)(base_address + index * 8)) {
        break;
      }
      
      // If the loop reaches the final iteration without breaking, return success
      if (index == element_count) {
        return 1;
      }
    }
  }
  // Return failure if loop conditions weren't met or break occurred
  return 0;
}
