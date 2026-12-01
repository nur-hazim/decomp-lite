undefined8 has_additive_inverse_pair(long array_ptr, ulong array_size)
{
  ulong outer_idx, inner_idx;

  // Iterate through the array of 64-bit integers
  for (outer_idx = 0; outer_idx < array_size; outer_idx++) {
    // Compare the current element with every subsequent element to avoid duplicate pairs
    for (inner_idx = outer_idx + 1; inner_idx < array_size; inner_idx++) {
      // Check if the sum of two elements is zero (i.e., they are additive inverses)
      if (*(long *)(array_ptr + inner_idx * 8) + *(long *)(array_ptr + outer_idx * 8) == 0) {
        return 1; // Pair found
      }
    }
  }
  return 0; // No such pair exists
}
