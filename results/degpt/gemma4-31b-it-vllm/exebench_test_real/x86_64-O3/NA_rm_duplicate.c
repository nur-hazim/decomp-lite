ulong count_unique_elements(long array, long size)
{
  ulong current_index = 1; // Index of the current element being validated
  ulong last_index = size - 1; // Index of the last element in the array

  // If the array has only one element, it is unique by default
  if (last_index == 0) {
    return 1;
  }

  do {
    ulong compare_index = 0; // Index for comparing against previously validated elements
    do {
      // Check if current element matches any element before it
      if (*(long *)(array + current_index * 8) == *(long *)(array + compare_index * 8)) {
        if (compare_index != current_index) {
          // Duplicate found: replace current element with the last element in the array
          *(long *)(array + current_index * 8) = *(long *)(array + last_index * 8);
          last_index--; // Shrink the effective size of the array
          
          // If the boundary meets the current index, we have processed all elements
          if (last_index < current_index) {
            return current_index;
          }
          compare_index = 0; // Restart inner loop to validate the newly swapped element
          continue;
        }
        break;
      }
      compare_index++;
    } while (compare_index != current_index);
    
    current_index++; // Move to the next element
    // Return the count of unique elements once the boundary is reached
    if (last_index < current_index) {
      return current_index;
    }
  } while (true);
}
