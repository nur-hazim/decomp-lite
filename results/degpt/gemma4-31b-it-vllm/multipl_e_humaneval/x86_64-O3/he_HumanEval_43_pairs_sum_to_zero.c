undefined8 has_zero_sum_pair(long array, ulong length)
{
  // Iterate through the array starting from the second element
  for (ulong first_idx = 1; first_idx < length; first_idx++) {
    // Compare the current element with all subsequent elements
    for (ulong second_idx = first_idx; second_idx < length; second_idx++) {
      // Check if the sum of the element at index (i-1) and index j equals zero
      if (*(long *)(array + (first_idx - 1) * 8) + *(long *)(array + second_idx * 8) == 0) {
        return 1; // Pair found that sums to zero
      }
    }
  }
  return 0; // No such pair found
}
