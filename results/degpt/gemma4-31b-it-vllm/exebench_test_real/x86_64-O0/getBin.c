void uint_to_binary_string(uint value, undefined1 *buffer)
{
  uint bit_mask = 0x10; // Initialize bitmask to 16 (binary 10000)
  buffer[5] = 0;      // Null-terminate the resulting string at index 5

  while (bit_mask != 0) {
    // Check if the current bit in param_1 is set; if not, use '0' (0x30), else '1' (0x31)
    *buffer = ((bit_mask & value) == 0) ? 0x30 : 0x31;
    buffer++;         // Move to the next character position
    bit_mask >>= 1;     // Shift mask right to check the next bit
  }
}
