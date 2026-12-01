void byte_to_binary_string(long buffer, byte value)
{
  byte bit_mask = 1; // Bitmask initialized to 00000001
  
  // Iterate backwards from index 7 to 0 to fill the buffer
  for (byte index = 7; index >= 0; index--) {
    // Check if the current bit of param_2 is set
    // If 0, store '0' (0x30); if 1, store '1' (0x31)
    *(undefined1 *)(buffer + index) = ((value & bit_mask) == 0) ? 0x30 : 0x31;
    
    // Shift mask left to check the next bit in the next iteration
    bit_mask <<= 1;
  }
}
