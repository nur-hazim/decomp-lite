void uint8_to_binary_string(long buffer, uint value)
{
  uint bit_mask = 1; // Bitmask starting at the least significant bit
  
  // Convert the lower 8 bits of param_2 into a binary string representation
  // Iterates backwards from index 7 to 0 to store bits in big-endian order
  for (long i = 7; i != -1; i--) {
    // Check if the current bit is set and assign '1' or '0' to the buffer
    *(char *)(buffer + i) = (value & bit_mask) ? '1' : '0';
    bit_mask *= 2; // Shift mask to the next bit
  }
  
  // Null-terminate the string or add a space character at the end (index 8)
  *(undefined2 *)(buffer + 8) = 0x20;
}
