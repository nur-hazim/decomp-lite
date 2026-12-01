undefined8 has_additive_inverse_pair(long array, ulong length)
{
  // Return 0 if the length/count is zero
  if (length == 0) {
    return 0;
  }

  // Iterate through the list starting from the second element
  for (ulong i = 1; i < length; i++) {
    // Compare the current element with all subsequent elements
    for (ulong j = i; j < length; j++) {
      // Check if the sum of two elements is zero (i.e., they are additive inverses)
      if (*(long *)(array - 8 + i * 8) + *(long *)(array + j * 8) == 0) {
        return 1; // Pair found
      }
    }
  }
  return 0; // No pair found
}
