undefined8 check_array_condition(long data_ptr, ulong array_size)
{
  int match_count = 0; // Counter for elements meeting the condition
  ulong index = 0; // Loop iterator

  // Check if the array/buffer size is non-zero
  if (array_size != 0) {
    do {
      // Compare element at (current index % size) with element at current index
      // param_1 is treated as a pointer to an array of 8-byte integers (longs)
      if (*(long *)(data_ptr + (index % array_size) * 8) < *(long *)(data_ptr + index * 8)) {
        match_count = match_count + 1; // Increment counter if condition is met
      }
      index = index + 1;
    } while (index != array_size); // Iterate through the entire range defined by param_2
    
    // Return a bitwise combination: 
    // (iVar6 < 2) evaluates to 1 or 0
    // ((param_2 / param_2 - 1) << 8) effectively results in (0 << 8) since param_2/param_2 is 1
    return (undefined8)((match_count < 2) | ((array_size / array_size - 1) << 8));
  }
  
  // Return 1 if param_2 is 0
  return 1;
}
