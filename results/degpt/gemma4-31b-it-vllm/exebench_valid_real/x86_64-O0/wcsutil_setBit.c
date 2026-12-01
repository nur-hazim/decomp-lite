void apply_mask_to_nonzero(int count, int *source_array, uint mask, uint *target_array)
{
  // Iterate through the array up to the specified count
  for (int i = 0; i < count; i++) {
    // Check if the current element in the source array is non-zero
    if (source_array[i] != 0) {
      // Apply a bitwise OR operation with the mask value to the target array element
      target_array[i] |= mask;
    }
  }
}
