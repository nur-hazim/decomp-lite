bool is_sorted_circular(long array_ptr, ulong array_size)
{
  int drop_count = 0; // Counter for elements that are smaller than their predecessor
  ulong index = 0; // Loop index

  // Check if the array/buffer has elements
  if (array_size != 0) {
    do {
      // Compare current element with the next element (wrapping around at the end)
      // param_1 is treated as a pointer to an array of 64-bit integers (8 bytes each)
      if (*(long *)(array_ptr + ((index + 1) % array_size) * 8) < *(long *)(array_ptr + index * 8)) {
        drop_count++; // Increment if a decrease in value is found
      }
      index++;
    } while (index != array_size);
    
    // Return true if the sequence is non-decreasing (or has at most one wrap-around drop)
    return drop_count < 2;
  }
  return true; // Return true for empty input
}
