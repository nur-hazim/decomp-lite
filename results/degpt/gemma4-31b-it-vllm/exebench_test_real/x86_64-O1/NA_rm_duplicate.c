ulong remove_duplicates(long array, long size)
{
  ulong current_index = 1;
  ulong prev_index;
  ulong last_index = size - 1; // Index of the last element in the array

  // Iterate through the array to remove duplicate elements
  while (current_index <= last_index) {
    // Compare current element at index i with all previous elements
    for (prev_index = 0; prev_index < current_index; prev_index++) {
      // Check if a duplicate value is found
      if (*(long *)(array + current_index * 8) == *(long *)(array + prev_index * 8)) {
        // Replace duplicate with the last element of the current range
        *(long *)(array + current_index * 8) = *(long *)(array + last_index * 8);
        // Shrink the range of elements to process
        last_index--;
        // Re-check the current index i with the newly swapped element
        goto next_i;
      }
    }
    // Move to the next element if no duplicate was found
    current_index++;
    next_i:;
  }
  // Return the number of unique elements found
  return current_index;
}
