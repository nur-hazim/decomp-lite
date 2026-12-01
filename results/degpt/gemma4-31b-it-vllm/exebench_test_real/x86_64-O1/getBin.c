void uint_to_binary_string(uint value, char *buffer)
{
  uint bit_mask = 0x10; // Initialize mask to check the 5th bit (bit 4)
  for (int index = 0; index < 5; index++) {
    // Convert bit value to character '0' or '1' and store in string
    buffer[index] = '1' - ((value & bit_mask) == 0);
    bit_mask >>= 1; // Shift mask to check the next bit to the right
  }
  buffer[5] = '\0'; // Null-terminate the resulting string
}
