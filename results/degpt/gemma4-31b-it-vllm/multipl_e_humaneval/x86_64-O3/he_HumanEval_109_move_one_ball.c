undefined8 count_elements_greater_than_modulo(long array_ptr, ulong array_size)
{
  int match_count = 0; // Counter for elements meeting the condition
  ulong index = 0; // Loop iterator

  // Check if the array size/length is non-zero
  if (array_size != 0) {
    do {
      // Compare element at (index % param_2) with element at current index
      // param_1 is treated as a pointer to an array of 8-byte integers (longs)
      if (*(long *)(array_ptr + (index % array_size) * 8) < *(long *)(array_ptr + index * 8)) {
        match_count = match_count + 1; // Increment counter if condition is met
      }
      index = index + 1;
    } while (index != array_size); // Iterate through the entire range
    
    // Return a concatenated value based on the loop result and whether iVar6 < 2
    return CONCAT71(SUB167(index / array_size, 1), match_count < 2);
  }
  
  // Return 1 if param_2 is 0
  return 1;
}
