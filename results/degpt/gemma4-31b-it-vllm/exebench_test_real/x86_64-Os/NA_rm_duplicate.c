void remove_duplicates(long array, long size)
{
  ulong current_index = 1;              // Index of the current element being checked for duplicates
  ulong last_index = size - 1;    // Index of the last valid element in the array

  // Process the array until the unique boundary meets the end boundary
  while (last_index >= current_index) {
    long *current_element_ptr = (long *)(array + current_index * 8); // Pointer to the current element
    
    // Compare current element against all elements before it to find duplicates
    for (ulong compare_index = 0; compare_index != current_index; compare_index++) {
      if (*current_element_ptr == *(long *)(array + compare_index * 8)) {
        // Duplicate found: replace current element with the last element in the array
        *current_element_ptr = *(long *)(array + last_index * 8);
        last_index--;                // Shrink the effective size of the array
        goto LAB_00101138;      // Restart check from the beginning
      }
    }
    current_index++;                    // No duplicate found for this element, move to next
  }
  return;

LAB_00101138:
  current_index = 1; // Reset index to re-validate the newly swapped element
}
