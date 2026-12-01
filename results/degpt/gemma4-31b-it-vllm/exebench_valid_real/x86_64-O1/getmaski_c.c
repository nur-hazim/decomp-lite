void extract_bits(uint input_value, uint *output_array)
{
  uint bit_mask = 1; // Bitmask initialized to the least significant bit
  for (int bit_index = 0; bit_index < 31; bit_index++) {
    // Extract the current bit and store it in the output array
    *output_array++ = input_value & bit_mask;
    // Shift the mask to the next bit position
    bit_mask *= 2;
  }
}
