undefined8 check_nearly_sorted(long array, ulong size)
{
  int decrease_count = 0; // Counter for elements smaller than the subsequent element
  ulong index = 0; // Loop iterator

  // Check if the array/buffer size is non-zero
  if (size != 0) {
    do {
      // Compare current element with the next element (wrapping around to the start at the end)
      if (*(long *)(array + ((index + 1) % size) * 8) < *(long *)(array + index * 8)) {
        decrease_count++; // Increment if a decrease in value is found
      }
      index++;
    } while (index != size);

    // Return a concatenated value based on the count of decreases
    // iVar4 < 2 checks if the sequence is mostly non-decreasing (sorted or nearly sorted)
    return CONCAT71((int7)(index / size >> 8), decrease_count < 2);
  }
  
  // Return 1 if param_2 is 0
  return 1;
}
