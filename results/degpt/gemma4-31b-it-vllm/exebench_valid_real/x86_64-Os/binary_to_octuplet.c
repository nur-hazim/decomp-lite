void byte_to_binary_string(long output_buffer, byte input_byte)
{
  long buffer_index = 7; // Index offset for the output buffer
  byte bit_mask = 1;  // Bitmask to check individual bits

  do {
    // Convert the current bit of param_2 to a character '1' or '0' and store it
    *(char *)(output_buffer + buffer_index) = (input_byte & bit_mask) ? '1' : '0';
    
    bit_mask *= 2; // Shift mask to the next bit (left shift)
    buffer_index--;    // Move buffer index backwards
  } while (buffer_index != 0); // Repeat for 8 bits
}
