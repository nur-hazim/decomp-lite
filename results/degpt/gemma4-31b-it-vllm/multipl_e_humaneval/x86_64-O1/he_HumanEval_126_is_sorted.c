undefined8 validate_strictly_decreasing(long array_ptr, ulong array_size)
{
  // Iterate through the array starting from the third element (index 2)
  for (ulong index = 2; index <= array_size; index++) {
    // Load the element at the current index (offset by -16 bytes)
    long current_element = *(long *)(array_ptr - 0x10 + index * 8);
    
    // Check if the previous element is smaller than the current element
    // Returns 0 if the sequence is not monotonically non-increasing
    if (*(long *)(array_ptr - 8 + index * 8) < current_element) {
      return 0;
    }
    
    // Check if the current element is equal to the next element
    // Returns 0 if duplicate consecutive elements are found
    if (index < array_size && current_element == *(long *)(array_ptr + index * 8)) {
      return 0;
    }
  }
  
  // Return 1 if all validation checks pass
  return (array_size < 2) ? 1 : 1;
}
