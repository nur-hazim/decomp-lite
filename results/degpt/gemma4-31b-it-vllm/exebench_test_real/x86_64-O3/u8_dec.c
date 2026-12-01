void find_utf8_char_start(long buffer, int *index_ptr)
{
  // Decrement the index pointer and store the current position
  int current_pos = --(*index_ptr);

  // Check if the current and previous bytes have the MSB set (0x80), 
  // indicating they are continuation bytes in a UTF-8 sequence
  if (((*(char *)(buffer + current_pos) & 0xc0U) == 0x80) &&
      ((current_pos = --(*index_ptr), (*(char *)(buffer + current_pos) & 0xc0U) == 0x80)) {
    
    // Move back further to find the start of the multi-byte character
    int prev_pos = --(*index_ptr);
    int start_pos = prev_pos - 1;

    // If the byte is not a continuation byte, it is the lead byte
    if (((*(char *)(buffer + prev_pos) & 0xc0U) != 0x80)) {
      start_pos = prev_pos;
    }
    
    // Update the index pointer to the start of the character sequence
    *index_ptr = start_pos;
  }
}
