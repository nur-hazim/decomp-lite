void create_bitmask(uint *out_mask, long input_array)
{
  uint bitmask = 0; // Bitmask to store the result

  // Iterate through an array of 31 integers
  for (int index = 0; index < 0x1f; index++) {
    // Check if the element at the current index is non-zero
    if (*(int *)(input_array + (long)index * 4) != 0) {
      // Set the corresponding bit in the mask if the element is non-zero
      bitmask |= (1u << index);
    }
  }
  
  // Store the final bitmask in the output parameter
  *out_mask = bitmask;
}
