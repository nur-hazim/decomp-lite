void create_bitmask(uint *out_mask, int *input_array)
{
  uint result_mask = 0; // Accumulator for the resulting bitmask
  uint bit_weight = 1; // Bit weight (starts at 2^0)

  // Iterate through 31 elements of the input array
  for (int i = 0; i < 31; i++) {
    // If the current element is non-zero, set the corresponding bit in the result
    if (*input_array != 0) {
      result_mask |= bit_weight;
    }
    bit_weight *= 2; // Shift bit weight to the next position (2^i)
    input_array++;  // Move to the next element in the array
  }
  *out_mask = result_mask; // Store the final bitmask in the output parameter
}
