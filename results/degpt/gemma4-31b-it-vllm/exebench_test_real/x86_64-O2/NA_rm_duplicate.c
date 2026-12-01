ulong count_unique_elements(long array, long size)
{
  ulong current_index = 1; // Index of the current element being checked for uniqueness
  ulong compare_index;     // Index for comparing current element against previous elements
  ulong last_index = size - 1; // Index of the last element in the array

  if (last_index != 0) {
    do {
      // Compare current element at index i with all elements from 0 to i-1
      for (compare_index = 0; compare_index < current_index; compare_index++) {
        // Check if a duplicate value is found
        if (*(long *)(array + current_index * 8) == *(long *)(array + compare_index * 8)) {
          // Replace duplicate with the last element in the array
          *(long *)(array + current_index * 8) = *(long *)(array + last_index * 8);
          // Shrink the effective size of the array
          last_index--;
          // Re-check the current index i with the newly swapped element
          goto next_i;
        }
      }
      // Move to the next element if no duplicate was found
      current_index++;
    next_i:;
    } while (current_index <= last_index);
  }
  // Return the count of unique elements
  return current_index;
}
