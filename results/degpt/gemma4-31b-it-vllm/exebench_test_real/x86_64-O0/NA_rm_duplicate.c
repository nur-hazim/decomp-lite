ulong count_unique_elements(long array, long size)
{
  long unique_count = 1; // Index of the current element being checked for uniqueness
  long last_index = size - 1; // Index of the last element in the array

  while (unique_count <= last_index) {
    long compare_index = 0;
    // Check if the element at index i has appeared previously in the array (0 to i-1)
    while (compare_index < unique_count && *(long *)(array + unique_count * 8) != *(long *)(array + compare_index * 8)) {
      compare_index++;
    }

    if (compare_index == unique_count) {
      // Element is unique so far, move to the next element
      unique_count++;
    } else {
      // Duplicate found: replace current element with the last element and shrink search range
      *(long *)(array + unique_count * 8) = *(long *)(array + last_index * 8);
      last_index--;
    }
  }
  // Return the count of unique elements
  return unique_count;
}
