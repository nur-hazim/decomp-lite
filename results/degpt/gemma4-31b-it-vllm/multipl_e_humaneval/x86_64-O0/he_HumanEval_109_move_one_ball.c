undefined8 is_nearly_sorted(long array, ulong length)
{
  undefined4 decrease_count; // Counter for elements smaller than their predecessor
  ulong i;      // Loop iterator

  // Return 1 if the array length is 0
  if (length == 0) {
    return 1;
  }

  decrease_count = 0;
  // Iterate through the array of 64-bit integers
  for (i = 0; i < length; i++) {
    // Compare current element with the next element (wrapping around to the start)
    if (*(long *)(array + ((i + 1) % length) * 8) < *(long *)(array + i * 8)) {
      decrease_count++; // Increment if the sequence decreases
    }
  }

  // Return a concatenated value based on the loop index and whether the decrease count is less than 2
  return CONCAT71((int7)(i >> 8), decrease_count < 2);
}
