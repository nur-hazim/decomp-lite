void apply_mask_to_nonzero(int count, int *source_array, uint mask, uint *dest_array)
{
  // Iterate through the input array based on the provided count
  for (int i = 0; i < count; i++) {
    // Check if the current element in the source array is non-zero
    if (source_array[i] != 0) {
      // Apply a bitwise OR operation with the mask value to the current output element
      *dest_array |= mask;
    }
    // Move to the next element in the output array
    dest_array++;
  }
}
