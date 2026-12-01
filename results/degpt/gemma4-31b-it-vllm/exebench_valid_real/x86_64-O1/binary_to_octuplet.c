void byte_to_binary_string(char *output_buffer, byte input_byte)
{
  byte bit_mask = 1; // Bitmask starting at the least significant bit
  
  // Iterate backwards through a 8-byte buffer to store binary representation
  for (char *current_char_ptr = output_buffer + 7; current_char_ptr >= output_buffer; current_char_ptr--) {
    // Check if the current bit is set and assign '1' or '0' character
    *current_char_ptr = (input_byte & bit_mask) ? '1' : '0';
    
    // Shift bitmask to the next bit (multiply by 2)
    bit_mask *= 2;
  }
}
