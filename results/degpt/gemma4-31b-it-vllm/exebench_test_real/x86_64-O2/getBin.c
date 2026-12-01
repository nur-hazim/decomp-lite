void uint_to_bitstring(uint value, char *buffer)
{
  uint bit_mask = 0x10; // Bitmask starting at the 5th bit (2^4)
  int index;

  // Iterate 5 times to extract 5 bits from the input integer
  for (index = 0; index < 5; index++) {
    // Convert bit value to character '1' or '0' based on mask
    buffer[index] = (value & bit_mask) ? '1' : '0';
    // Shift mask right to check the next bit
    bit_mask >>= 1;
  }
  // Null-terminate the resulting string
  buffer[5] = '\0';
}
