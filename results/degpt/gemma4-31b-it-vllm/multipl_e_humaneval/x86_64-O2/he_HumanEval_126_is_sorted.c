undefined8 check_array_bounds(long base_ptr, ulong element_count)
{
  ulong index;

  // Check if the count/length is greater than 1
  if (element_count > 1) {
    // Iterate from the second element up to the specified limit
    for (index = 2; index <= element_count; index++) {
      // Load value from the first array/offset (param_1 - 16)
      long current_val = *(long *)(base_ptr - 0x10 + index * 8);
      
      // Compare current element against the second array (param_1 - 8) 
      // and the third array (param_1 + 0)
      if (current_val > *(long *)(base_ptr - 8 + index * 8) || current_val == *(long *)(base_ptr + index * 8)) {
        break;
      }
      
      // If the loop reaches the end without breaking, return success
      if (index == element_count) {
        return 1;
      }
    }
  }
  // Return failure if conditions aren't met or loop breaks
  return 0;
}
