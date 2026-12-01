void uint_to_binary_string(uint value, long buffer)
{
  uint bit_mask = 0x10; // Bitmask starting at the 5th bit (2^4)
  
  // Iterate 5 times to convert the first 5 bits of param_1 to a string
  for (long i = 0; i < 5; i++) {
    // Check if the current bit is set; store '1' if true, '0' if false
    *(char *)(buffer + i) = (value & bit_mask) ? '1' : '0';
    
    // Shift mask to the right to check the next bit
    bit_mask >>= 1;
  }
  
  // Null-terminate the resulting string
  *(undefined1 *)(buffer + 5) = 0;
}
