void create_bitmask(uint *out_mask, long input_array)
{
  uint mask = 0; // Bitmask to store the result
  
  // Iterate through 31 elements of an integer array
  for (long index = 0; index < 0x1f; index++) {
    // Check if the element at the current index is non-zero
    if (*(int *)(input_array + index * 4) != 0) {
      // Set the corresponding bit in the mask if the element is non-zero
      mask |= (1u << index);
    }
  }
  
  // Store the final bitmask in the output parameter
  *out_mask = mask;
}
