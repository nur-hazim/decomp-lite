void unpack_bits(uint bitmask, long output_buffer)
{
  // Iterate through 31 bits (0 to 30)
  for (long bit_index = 0; bit_index < 0x1f; bit_index++) {
    // Extract the i-th bit of param_1 and store it as a 4-byte integer at the calculated memory address
    *(uint *)(output_buffer + bit_index * 4) = bitmask & (1u << bit_index);
  }
}
