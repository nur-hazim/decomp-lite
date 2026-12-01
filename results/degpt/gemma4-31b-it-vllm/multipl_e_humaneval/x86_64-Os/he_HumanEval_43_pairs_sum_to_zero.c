undefined8 find_additive_inverse_pair(long array, long length)
{
  // Iterate through the array elements
  for (long i = 0; i < length; i++) {
    // Compare current element with all subsequent elements to avoid duplicate pairs
    for (long j = i + 1; j < length; j++) {
      // Check if the sum of two 64-bit integers is zero (additive inverses)
      if (*(long *)(array + j * 8) + *(long *)(array + i * 8) == 0) {
        // Return a packed value containing the index of the first match
        return CONCAT71((int7)((ulong)i >> 8), 1);
      }
    }
  }
  // Return 0 if no additive inverse pair is found
  return 0;
}
