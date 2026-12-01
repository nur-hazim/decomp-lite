void extract_bits(uint value, long output_buffer)
{
  // Cast the long address to an unsigned integer pointer
  uint *bit_array = (uint *)output_buffer;

  // Iterate through 31 bits (0x1f)
  for (uint bit_index = 0; bit_index < 0x1f; bit_index++) {
    // Extract the i-th bit of param_1 and store the result in the array
    bit_array[bit_index] = value & (1u << bit_index);
  }
}
